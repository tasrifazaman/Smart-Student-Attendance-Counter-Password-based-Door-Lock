#include <string.h>

// SMART STUDENT ATTENDANCE COUNTER
// Maximum attendance: 4
// Password: 0206

const int rowPins[4] = {2, 3, 4, 5};
const int colPins[4] = {6, 7, 8, 9};

char keys[4][4] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

const int greenLED = 10;
const int redLED = 11;

const int entrySensor = 12;
const int exitSensor = A0;

const int bcdPins[4] = {A1, A2, A3, A4};

const char password[] = "0206";
char enteredPassword[5] = "";
int passwordIndex = 0;

int attendance = 0;
const int MAX_ATTENDANCE = 4;

bool authorized = false;
unsigned long authorizationTime = 0;
const unsigned long authorizationDelay = 10000;

int previousEntryState = HIGH;
int previousExitState = HIGH;

unsigned long lastEntryTime = 0;
unsigned long lastExitTime = 0;

const unsigned long sensorDelay = 300;

unsigned long redLEDTime = 0;
bool redLEDActive = false;

char scanKeypadRaw() {
  for (int r = 0; r < 4; r++) {
    for (int i = 0; i < 4; i++) {
      digitalWrite(rowPins[i], HIGH);
    }

    digitalWrite(rowPins[r], LOW);

    for (int c = 0; c < 4; c++) {
      if (digitalRead(colPins[c]) == LOW) {
        return keys[r][c];
      }
    }
  }
  return '\0';
}

char getKey() {
  static bool keyPressed = false;

  char key = scanKeypadRaw();

  if (key == '\0') {
    keyPressed = false;
    return '\0';
  }

  if (!keyPressed) {
    delay(25);

    if (scanKeypadRaw() == key) {
      keyPressed = true;
      return key;
    }
  }

  return '\0';
}

void clearPassword() {
  passwordIndex = 0;
  enteredPassword[0] = '\0';
}

void updateDisplay() {
  for (int i = 0; i < 4; i++) {
    digitalWrite(bcdPins[i], (attendance >> i) & 1);
  }
}

void rejectEntry(const char* message) {
  authorized = false;

  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, HIGH);

  redLEDActive = true;
  redLEDTime = millis();

  Serial.println(message);
}

void verifyPassword() {
  if (strcmp(enteredPassword, password) == 0) {

    if (attendance < MAX_ATTENDANCE) {
      authorized = true;
      authorizationTime = millis();

      digitalWrite(greenLED, HIGH);
      digitalWrite(redLED, LOW);
      redLEDActive = false;

      Serial.println("PASSWORD ACCEPTED");
      Serial.println("ENTRY AUTHORIZED");
    } else {
      rejectEntry("CLASSROOM FULL");
    }

  } else {
    rejectEntry("INCORRECT PASSWORD");
  }

  clearPassword();
}

void processKeypad() {
  char key = getKey();

  if (key == '\0') return;

  if (key == '*') {
    clearPassword();
    Serial.println("PASSWORD CLEARED");
    return;
  }

  if (key >= '0' && key <= '9') {
    if (passwordIndex < 4) {
      enteredPassword[passwordIndex] = key;
      passwordIndex++;

      enteredPassword[passwordIndex] = '\0';

      if (passwordIndex == 4) {
        verifyPassword();
      }
    }
  }
}

void checkEntry() {
  int currentState = digitalRead(entrySensor);

  if (previousEntryState == HIGH && currentState == LOW) {

    if (authorized &&
        attendance < MAX_ATTENDANCE &&
        millis() - lastEntryTime >= sensorDelay) {

      attendance++;

      Serial.print("ENTRY SUCCESSFUL. Attendance: ");
      Serial.println(attendance);

      authorized = false;

      digitalWrite(greenLED, LOW);

      lastEntryTime = millis();

      updateDisplay();

      if (attendance == MAX_ATTENDANCE) {
        Serial.println("CLASSROOM FULL");
      }
    }
  }

  previousEntryState = currentState;
}

void checkExit() {
  int currentState = digitalRead(exitSensor);

  if (previousExitState == HIGH && currentState == LOW) {

    if (attendance > 0 &&
        millis() - lastExitTime >= sensorDelay) {

      attendance--;

      Serial.print("EXIT DETECTED. Attendance: ");
      Serial.println(attendance);

      lastExitTime = millis();

      updateDisplay();
    }
  }

  previousExitState = currentState;
}

void updateAuthorization() {
  if (authorized &&
      millis() - authorizationTime >= authorizationDelay) {

    authorized = false;

    digitalWrite(greenLED, LOW);

    Serial.println("AUTHORIZATION EXPIRED");
  }
}

void updateRedLED() {
  if (redLEDActive &&
      millis() - redLEDTime >= 1500) {

    digitalWrite(redLED, LOW);
    redLEDActive = false;
  }
}

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 4; i++) {
    pinMode(rowPins[i], OUTPUT);
    digitalWrite(rowPins[i], HIGH);
  }

  for (int i = 0; i < 4; i++) {
    pinMode(colPins[i], INPUT_PULLUP);
  }

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, LOW);

  pinMode(entrySensor, INPUT);
  pinMode(exitSensor, INPUT);

  for (int i = 0; i < 4; i++) {
    pinMode(bcdPins[i], OUTPUT);
  }

  previousEntryState = digitalRead(entrySensor);
  previousExitState = digitalRead(exitSensor);

attendance = 0;
updateDisplay();

  Serial.println("SMART ATTENDANCE SYSTEM READY");
  Serial.println("Maximum attendance: 4");
}

void loop() {
  processKeypad();
  checkEntry();
  checkExit();
  updateAuthorization();
  updateRedLED();
}