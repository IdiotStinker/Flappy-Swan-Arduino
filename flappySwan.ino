// ANIMATION VARIABLES:
const String alphabet = "abcdefghijklmnopqrstuvwxyz"; // alphabet.find("a");
const byte LETTER_LIGHTS[26][7] = { // 6 means floating
  { // a
    0b00000000,
    0b00000000,
    0b01000000,
    0b10100000,
    0b10100000,
    0b01100000
  },
  { // b
    0b10000000,
    0b10000000,
    0b10000000,
    0b11100000,
    0b10100000,
    0b11100000
  },
  { // c
    0b00000000,
    0b00000000,
    0b01100000,
    0b10000000,
    0b10000000,
    0b11100000
  },
  { // d
    0b00100000,
    0b00100000,
    0b00100000,
    0b11100000,
    0b10100000,
    0b11100000
  },
  { // e
    0b00000000,
    0b01000000,
    0b10100000,
    0b11100000,
    0b10000000,
    0b01100000
  },
  { // f
    0b01110000,
    0b01010000,
    0b11100000,
    0b01000000,
    0b01000000,
    0b01000000
  },
  { // g hi
    0b00000000,
    0b11100000,
    0b10100000,
    0b11100000,
    0b00100000,
    0b00100000, // usual end
    0b11100000
  },
  { // h
    0b10000000,
    0b10000000,
    0b10000000,
    0b11100000,
    0b10100000,
    0b10100000
  },
  { // i
    0b00000000,
    0b10000000,
    0b00000000,
    0b10000000,
    0b10000000,
    0b10000000
  },
  { // j
    0b00000000,
    0b00100000,
    0b00000000,
    0b00100000,
    0b00100000,
    0b10100000,
    0b01100000
  },
  { // k
    0b00000000,
    0b10010000,
    0b10100000,
    0b11000000,
    0b10100000,
    0b10010000
  },
  { // l
    0b10000000,
    0b10000000,
    0b10000000,
    0b10000000,
    0b10000000,
    0b01000000
  },
  { // m
    0b00000000,
    0b00000000,
    0b11010000,
    0b10101000,
    0b10101000,
    0b10101000
  },
  { // n
    0b00000000,
    0b00000000,
    0b11000000,
    0b10100000,
    0b10100000,
    0b10100000
  },
  { // o
    0b00000000,
    0b00000000,
    0b01000000,
    0b10100000,
    0b10100000,
    0b01000000
  },
  { // p
    0b00000000,
    0b00000000,
    0b11000000,
    0b10100000,
    0b11100000,
    0b10000000,
    0b10000000
  },
  { // q (most fat)
    0b00000000,
    0b00000000,
    0b11100000,
    0b10100000,
    0b11101000,
    0b00110000,
    0b00100000
  },
  { // r
    0b00000000,
    0b00000000,
    0b11000000,
    0b10100000,
    0b10000000,
    0b10000000
  },
  { // s
    0b00000000,
    0b01100000,
    0b10000000,
    0b01000000,
    0b00100000,
    0b11100000
  },
  { // t
    0b01000000,
    0b01000000,
    0b11100000,
    0b01000000,
    0b01000000,
    0b01100000
  },
  { // u
    0b00000000,
    0b00000000,
    0b00000000,
    0b10100000,
    0b10100000,
    0b01100000
  },
  { // v
    0b00000000,
    0b00000000,
    0b00000000,
    0b10100000,
    0b10100000,
    0b01000000
  },
  { // w
    0b00000000,
    0b00000000,
    0b01000000,
    0b10101000,
    0b10101000,
    0b01010000
  },
  { // x
    0b00000000,
    0b00000000,
    0b00000000,
    0b10100000,
    0b01000000,
    0b10100000
  },
  { // y
    0b00000000,
    0b00000000,
    0b10100000,
    0b10100000,
    0b01100000,
    0b00100000,
    0b11000000
  },
  { // z
    0b00000000,
    0b00000000,
    0b11100000,
    0b01000000,
    0b10000000,
    0b11100000
  }
};

const byte NUMBER_LIGHTS[10][6] = {
  { // 0
    0b01100000,
    0b10010000,
    0b10010000,
    0b10010000,
    0b10010000,
    0b01100000
  },
  { // 1
    0b00100000,
    0b01100000,
    0b10100000,
    0b00100000,
    0b00100000,
    0b11110000
  },
  { // 2
    0b01100000,
    0b10010000,
    0b00010000,
    0b00100000,
    0b01000000,
    0b11110000
  },
  { // all 2 from here
    0b11100000,
    0b00010000,
    0b01100000,
    0b00010000,
    0b00010000,
    0b11100000
  },
  { // 2
    0b10010000,
    0b10010000,
    0b11110000,
    0b00010000,
    0b00010000,
    0b00010000
  },
  { // 2
    0b11110000,
    0b10000000,
    0b11100000,
    0b00010000,
    0b00010000,
    0b11100000
  },
  { // 2
    0b01100000,
    0b10010000,
    0b10000000,
    0b11110000,
    0b10010000,
    0b01110000
  },
  { // 2
    0b11110000,
    0b00010000,
    0b00100000,
    0b00100000,
    0b01000000,
    0b10000000
  },
  { // 2
    0b01100000,
    0b10010000,
    0b01100000,
    0b10010000,
    0b10010000,
    0b01100000
  },
  { // 2
    0b01100000,
    0b10010000,
    0b10010000,
    0b01110000,
    0b00010000,
    0b00010000
  },
};

const byte NUM_OF_ANIMATIONS = 3;
bool animationArray[NUM_OF_ANIMATIONS]; //0 = start 1==end
byte animationCountArray[NUM_OF_ANIMATIONS];
const byte ANIMATION_LENGTH_ARRAY[NUM_OF_ANIMATIONS] = { 26, 28, 32 };
const byte ANIMATION_HOLD_TIME_ARRAY[NUM_OF_ANIMATIONS] = { 1, 2, 1 }; // each hold time is .1s so 4=.4s delay

const byte ANIMATION_FRAMES[NUM_OF_ANIMATIONS][28][8] = {
  {
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00111100,
      0b00100100,
      0b00100100,
      0b00111100,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b01111110,
      0b01000010,
      0b01000010,
      0b01000010,
      0b01000010,
      0b01111110,
      0b00000000
    },
    {
      0b11111111,
      0b10000001,
      0b10000001,
      0b10000001,
      0b10000001,
      0b10000001,
      0b10000001,
      0b11111111
    },
    {
      0b00000000,
      0b01111110,
      0b01000010,
      0b01000010,
      0b01000010,
      0b01000010,
      0b01111110,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00111100,
      0b00100100,
      0b00100100,
      0b00111100,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00011000,
      0b00011000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00111100,
      0b00100100,
      0b00100100,
      0b00111100,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b01111110,
      0b01000010,
      0b01000010,
      0b01000010,
      0b01000010,
      0b01111110,
      0b00000000
    },
    {
      0b11111111,
      0b10000001,
      0b10000001,
      0b10000001,
      0b10000001,
      0b10000001,
      0b10000001,
      0b11111111
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    }
  },
  {
    {
      0b10000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b10000000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000,
      0b00000000
    },
    {
      0b10000000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b00000000
    },
    {
      0b10000000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b10000000
    },
    {
      0b10100000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b10000000
    },
    {
      0b10100000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b00000000,
      0b10000000,
      0b00000000,
      0b10000000
    },
    {
      0b10100000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b10000000
    },
    {
      0b10100000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b10100000
    },
    {
      0b10101000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b10100000
    },
    {
      0b10101000,
      0b00000000,
      0b10101000,
      0b00000000,
      0b00000000,
      0b10100000,
      0b00000000,
      0b10100000
    },
    {
      0b10101000,
      0b00000000,
      0b10101000,
      0b00000000,
      0b00000000,
      0b10101000,
      0b00000000,
      0b10100000
    },
    {
      0b10101000,
      0b00000000,
      0b10101000,
      0b00000000,
      0b00000000,
      0b10101000,
      0b00000000,
      0b10101000
    },
    {
      0b10101010,
      0b00000000,
      0b10101000,
      0b00000000,
      0b00000000,
      0b10101000,
      0b00000000,
      0b10101000
    },
    {
      0b10101010,
      0b00000000,
      0b10101010,
      0b00000000,
      0b00000000,
      0b10101000,
      0b00000000,
      0b10101000
    },
    {
      0b10101010,
      0b00000000,
      0b10101010,
      0b00000000,
      0b00000000,
      0b10101010,
      0b00000000,
      0b10101000
    },
    {
      0b10101010,
      0b00000000,
      0b10101010,
      0b00000000,
      0b00000000,
      0b10101010,
      0b00000000,
      0b10101010
    },
    {
      0b10101010,
      0b00000000,
      0b10101010,
      0b10000000,
      0b00000000,
      0b10101010,
      0b00000000,
      0b10101010
    },
    {
      0b10101010,
      0b00000000,
      0b10101010,
      0b10000000,
      0b00100000,
      0b10101010,
      0b00000000,
      0b10101010
    },
    {
      0b10101010,
      0b00000000,
      0b10101010,
      0b10001000,
      0b00100000,
      0b10101010,
      0b00000000,
      0b10101010
    },
    { // frame 20
      0b10101010,
      0b00000000,
      0b10101010,
      0b10001000,
      0b00100010,
      0b10101010,
      0b00000000,
      0b10101010
    },
    {
      0b10101111,
      0b00000111,
      0b10101010,
      0b10001000,
      0b00100010,
      0b10101010,
      0b00000000,
      0b10101010
    },
    {
      0b11111111,
      0b01110111,
      0b10101010,
      0b10001000,
      0b00100010,
      0b10101010,
      0b00000000,
      0b10101010
    },
    {//23
      0b11111111,
      0b01110111,
      0b10101010,
      0b10001000,
      0b00100010,
      0b10101010,
      0b01110000,
      0b11111010
    },
    {//24
      0b11111111,
      0b01110111,
      0b10101010,
      0b10001000,
      0b00100010,
      0b10101010,
      0b01110111,
      0b11111111
    },
    {//25
      0b11111111,
      0b01110111,
      0b10101010,
      0b10011000,
      0b00111010,
      0b10101010,
      0b01110111,
      0b11111111
    },
    {//26
      0b11111111,
      0b01110111,
      0b10111110,
      0b10111100,
      0b00111110,
      0b10111110,
      0b01110111,
      0b11111111
    },
    {//27
      0b11111111,
      0b01111111,
      0b11111110,
      0b11111110,
      0b01111110,
      0b11111110,
      0b01111111,
      0b11111111
    },
    {//27+1
      0b11111111,
      0b11111111,
      0b11111111,
      0b11111111,
      0b11111111,
      0b11111111,
      0b11111111,
      0b11111111
    }
  }
};

bool lightsMap[8][8];
byte TIME_BETWEEN_LIGHTS = 12; // in microseconds
const byte MAX_TIME_BETWEEN_LIGHTS = 60;
// </Animation>

// ARDUINO PINS:
const byte IN_PINS[8] = {13, 12, 11, 10, 9, 8, 7, 6}; 
const byte OUT_PINS[8] = {A3, A2, A1, A0, 5, 4, 3, 2}; 
const byte BUTTON_PIN = A5; // CONNECT TO GROUNDDFEFW

// GAME STATE INFO:
bool active;
bool paused;
bool idle; // now it does off mode

// FRAMES PER SECOND INFORMATION:
// feels wrong all longs but price to pay for micros
// jokes on you im back to ms
const byte FPS = 250; // not useful in math
const int MS_PER_FRAME = 1000 / FPS;
const int STARTING_MS_PER_SCORE = 4 * 1000;
int msPerScore = STARTING_MS_PER_SCORE; // use this to speed things up
int framesPerScore = msPerScore/MS_PER_FRAME;

// PLAYER/GAME VARIABLES:
double flappyJump = 0;
double flappyPos = 3; // 0 is boter, 7 is topper because its easyer fro math so just swipswpa
unsigned long framesAlive;
unsigned int score;
byte pipes[4][2];
byte pipeSpotsPerPipe = 3; // this means that there is only 2 pipes on screen 1001 but usualyl 1

// SETTINGS:
const byte SCORES_TIL_SPEEDUP = 3;
const double UPDATED_PERCENT_TIME_PER_SPEEDUP = .9; // decrease time per score to 90%
// Feels smooth
const byte CLICK_JUMP_BOOST = 2;
const double CLICK_POSITION_BOOST = .85;
const byte GRAVITY = 5;

// TEXT INPUT:
const byte MAX_MSG_LENGTH = 32;
char msgArray[MAX_MSG_LENGTH];
bool inputComplete = false;

void animate(int animation) { // THIS SHOULD BE 1 TIME CALL.
  // SYSTEM: 404 = reset frame
  // ANIMATION: 0 = start, 1 = end << These go to DEFAULT
  // NON-DEFAULT ANIMATION: 2 = score
  // GAMEPLAY LOOP: 10 = update flappy pos, 11 = update pipes, 
  // ONE TIME: 20 = ALL

  static byte currentFrame;
  // For Score Display
  static byte currentRow = 1;
  // in order to start off to the left
  static byte currentCol = -1; // this is actually 255, but it works
  static bool alternator;
  byte lNum;
  byte rNum;
  bool singleShift = false; // apparently I have to set it to false

  switch (animation) {

    case 404:
      for (int a = 0; a < NUM_OF_ANIMATIONS; ++a) animationArray[a] = false;
      for (int r = 0; r < 8; ++r) for (int c = 0; c < 8; ++c) lightsMap[r][c] = false;
      currentFrame = 0;
      currentRow = 1;
      currentCol = -1;
      alternator = false;
      singleShift = false;
      break;
    
    case 10:
      for (int r = 0; r<8; ++r) lightsMap[r][2] = false; // flappyPos is backwards
      lightsMap[7 - (int) flappyPos][2] = true;
      break;
    case 11:
      for (int pipeNum = 0; pipeNum < 4; ++pipeNum) {
        for (int r = 0; r<8; ++r) {
          bool empty = pipes[pipeNum][1] == 0;
          if (!empty && (r < pipes[pipeNum][0] || r >= pipes[pipeNum][0] + pipes[pipeNum][1]))
            lightsMap[r][pipeNum*2+1] = true;
          else lightsMap[r][pipeNum*2+1] = false;
        }
      }
      break;


    case 20:
      for (int r = 0; r < 8; ++r) for (int c = 0; c < 8; ++c) lightsMap[r][c] = true;
      break;
      

    case 2:
      // Defining variables in case for some reason breaks everything
      if (currentRow == 7) return;
      lNum = (score / 10) % 10;
      rNum = score % 10;
      if (lNum == 0) singleShift = true;

      if (!alternator) {
        alternator = true;
        if (currentCol == -1) return;
        if (!singleShift && !bitRead(NUMBER_LIGHTS[lNum][currentRow-1], 7 - currentCol)) lightsMap[currentRow][currentCol] = false;
        if (!bitRead(NUMBER_LIGHTS[rNum][currentRow-1], 7 - currentCol)) lightsMap[currentRow][currentCol + 4 - singleShift * 2] = false;
        return;
      }

      ++currentCol;
      
      if (currentCol == 4) {
        currentCol = 0;
        if (++currentRow == 7) return;
      }

      if (!singleShift) lightsMap[currentRow][currentCol] = true;
      lightsMap[currentRow][currentCol + 4 - singleShift * 2] = true;
      alternator = false;
      break;

    default:
      if (animation > NUM_OF_ANIMATIONS || animation < 0) return;
      animationArray[animation] = true;
      for (int r = 0; r < 8; ++r) 
        for (int c = 0; c < 8; ++c) 
          lightsMap[r][c] = bitRead(ANIMATION_FRAMES[animation][currentFrame][r], 7 - c);
      if (++currentFrame > ANIMATION_LENGTH_ARRAY[animation]) {
        animationArray[animation] = false;
        animate(404);

        switch (animation) {
          case 0:
            startGame();
            break;
          case 1:
            animationArray[2] = true;
            break;
        }
      }
      break;
  }
}

void displayLights() { // repeated call, every loop//.>./.>,<?
  static byte currentRowLightsDisplay;

  currentRowLightsDisplay = (currentRowLightsDisplay + 1) % 8; // is this fast???
  digitalWrite(IN_PINS[currentRowLightsDisplay], 0);
  for (int c = 0; c<8; ++c) {
    if (lightsMap[currentRowLightsDisplay][c]) {
      digitalWrite(OUT_PINS[c], 0);
      delayMicroseconds(TIME_BETWEEN_LIGHTS);
      digitalWrite(OUT_PINS[c], 1);
    }
    delayMicroseconds(10); // constant ten;
  }
  
  digitalWrite(IN_PINS[currentRowLightsDisplay], 1);
}

void shiftPipes(bool RESET = false, bool cheat = false) {
  static byte nextPipeTime = 0; // when == pipeSpotsPerPipe, new pipe
  if (RESET) {
    for (int pipeNum = 0; pipeNum < 4; ++pipeNum) for (int i = 0; i < 2; ++i) pipes[pipeNum][i] = 0;
    nextPipeTime = pipeSpotsPerPipe;
  }
  
  if (!cheat && pipes[1][1] != 0 && 
    !(pipes[1][0] <= 8 - flappyPos && 
    8 - flappyPos < pipes[1][0] + pipes[1][1])) {
    --score;
    return GAMEOVER();
  }

  for (int pipeNum = 0; pipeNum < 3; ++pipeNum) {
    pipes[pipeNum][0] = pipes[pipeNum+1][0];
    pipes[pipeNum][1] = pipes[pipeNum+1][1];
  }
  pipes[3][0] = 0;
  pipes[3][1] = 0;


  int tolerance = pipeSpotsPerPipe; // how far dist GAP!! // not a priority rn

  if (nextPipeTime >= pipeSpotsPerPipe) {
    byte pipe[2]; // first is toper!!
    byte prevPipe[2];
    for (int pipeNum = 2; pipeNum >= 0; --pipeNum) {
      if (pipes[pipeNum][1] != 0) {
        prevPipe[0] = pipes[pipeNum][0];
        prevPipe[1] = pipes[pipeNum][1];
        break;
      }
    }
    
    while (true) {
      pipe[0] = random(7);
      pipe[1] = random(10);

      // Gap looks good
      if (pipe[1] == 0) pipe[1] = 1;
      else if (pipe[1] <= 6) pipe[1] = 2;
      else pipe[1] = 3;

      // Make gap not exceed bounds
      pipe[1] = min(pipe[1], 8 - pipe[0]); 
      // so technically a 3 can -> 2

      if (prevPipe[1] == 0) break;

      // attempt to make pipes not too far apart.
      if (prevPipe[0] < pipe[0] && prevPipe[0] + prevPipe[1] + tolerance >= pipe[0]) break;
      if (prevPipe[0] > pipe[0] && pipe[0] + pipe[1] + tolerance >= prevPipe[0]) break;
      if (prevPipe[0] == pipe[0]) break;
    }

    pipes[3][0] = pipe[0];
    pipes[3][1] = pipe[1];
    nextPipeTime = 0;
  }

  ++nextPipeTime;
  animate(11);
}

/*void moveOverLights() { // for words
  for (int r = 0; r < 8; ++r) {
    for (int c = 1; c < 8; ++c) {
      lightsMap[r][c-1] = lightsMap[r][c];
    }
  }
}

void writeWords(String message) { // i guess a subclass of animate cuz its NOT 1 time
  for (char letter : message) { // no
    int w = 1;
    //alphabet.find(letter)
    moveOverLights(); // no idea and i just changed it to bytes so uh oh
    for (int r = 1; r < 5; ++r) for (int c = 0; c < 8; ++c) if (bitRead(LETTER_LIGHTS[alphabet.indexOf(letter)][r], 7 - c)) w = max(c+1, w);
    for (int c = 0; c < w; ++c) {
      for (int r = 0; r < 8; ++r) lightsMap[7][r] = bitRead(LETTER_LIGHTS[alphabet.indexOf(letter)][r], 7 - c);
      // need update lights map, wait so can't used delay
      delay(300);
    }
    delay(500);
  }
}*/

void proceedMenu() {
  animate(404);
  delayMicroseconds(10);
  animate(20);

  active = false;
  paused = false;
}

void resetGameStats() {
  flappyPos = 3;
  flappyJump = 0;
  framesAlive = 0;
  score = 0;
  pipeSpotsPerPipe = 3;
  msPerScore = STARTING_MS_PER_SCORE;
  framesPerScore = msPerScore/MS_PER_FRAME;
}

void startGame() {
  active = true;
  paused = true;
  shiftPipes(true);
  resetGameStats();
  animate(10);
}

void GAMEOVER() { // only to be called in the NOOOOOO!!
  Serial.println("OVER");
  Serial.print("Your Score: ");
  Serial.println(score);
  active = false;

  animate(404);
  animationArray[1] = true;
}

void setup() {
  Serial.begin(115200);
  // put your setup code here, to run once:
  for (int pinNum = 0; pinNum < 8; ++pinNum) { 
    pinMode(IN_PINS[pinNum], OUTPUT);
    digitalWrite(IN_PINS[pinNum], 1);
    pinMode(OUT_PINS[pinNum], OUTPUT); 
    digitalWrite(OUT_PINS[pinNum], 1);
  }
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  proceedMenu();
}

void takeInput() {
  static byte msgPos = 0;

  while (Serial.available() > 0 && !inputComplete) {
    char nextByte = Serial.read();

    if (nextByte != '\n') {
      msgArray[msgPos] = nextByte;
      ++msgPos;
      if (msgPos >= MAX_MSG_LENGTH) msgPos = MAX_MSG_LENGTH - 1;
    } else {
      msgArray[msgPos] = '\0';
      msgPos = 0;
      inputComplete = true;
    }
    
  }
}

void actOnInput() {
  static byte delayTime = 30;
  static byte betweenTime = 5;
  byte deltaTimeList[500];
  if (!inputComplete) return;
  inputComplete = false;

  String msg = String(msgArray);
  Serial.println(msg);

  if (msg == "stop") return proceedMenu();

  if (msg == "test") { // used this to figure out good light timings
    static long curMic = 0;
    proceedMenu();
    animate(404);
    displayLights();
    delay(1000);
    digitalWrite(OUT_PINS[0], 0);
    for (int count = 0; count < 500; count++) {
      delay(delayTime);
      curMic = micros();
      digitalWrite(IN_PINS[0], 0);
      delayMicroseconds(betweenTime);
      deltaTimeList[count] = micros()-curMic;
      digitalWrite(IN_PINS[0], 1);
    }
    Serial.print("Delay Time: ");
    Serial.println(delayTime);
    Serial.print("Between Time: ");
    Serial.println(betweenTime);
    for (int timer = 0; timer < 100; timer++) {
      int tot = 0;
      for (int count = 0; count < 500; count++) {
        if (deltaTimeList[count] == timer) tot++;
      }
      if (tot != 0) {
        Serial.print("It took ");
        Serial.print(timer);
        Serial.print("μs ");
        Serial.print(tot);
        Serial.println(" times.");
      }
    }
  }
  
  int spaceSpot = msg.indexOf(" ");
  if (spaceSpot != -1) {
    delayTime = msg.substring(0, spaceSpot).toInt();
    betweenTime = msg.substring(spaceSpot+1, msg.length()).toInt();
    // lightsMap[r][c] = !lightsMap[r][c];
  } else {
    delayTime = msg.toInt();
  }
}

void flappyClick() {
  flappyJump = max(ceil(flappyJump) + CLICK_POSITION_BOOST, 
    CLICK_JUMP_BOOST);
  flappyPos += CLICK_POSITION_BOOST;
  animate(10);
}

void nextFrame(unsigned int framesPassed, bool cheat) {
  static unsigned int framesIntoScore;
  static bool justSpedUp = false;
  if (framesAlive == 0) framesIntoScore = 0;

  framesAlive += framesPassed;
  framesIntoScore += framesPassed;

  score = score; // screw this, when you update ("wake up") the variable
  // it doesn't break and kill everyone so i will do this!!!!#!oihq132r
  // also its supposed to literally completely delete this line in compiling
  // which is realyl funny.
  
  if (framesIntoScore >= framesPerScore) {
    framesIntoScore -= framesPerScore;
    justSpedUp = false;
  }
  
  if (framesIntoScore < framesPassed) { // new score!1111313
    if (++score % SCORES_TIL_SPEEDUP == 0 && msPerScore > 1200) {
      msPerScore *= UPDATED_PERCENT_TIME_PER_SPEEDUP;
      framesPerScore = msPerScore / MS_PER_FRAME;
      
      // if msPerScore > 2500, 3
      // if msPerScore > 1600, 2
      // test for what is good for 1
      if (pipeSpotsPerPipe == 3 && msPerScore < 2500) {
        pipeSpotsPerPipe = 2;
        justSpedUp = true;
      }
      if (pipeSpotsPerPipe == 2 && msPerScore < 1600) {
        pipeSpotsPerPipe = 1;
        justSpedUp = true;
      }
    }
    for (int i = 1; i < 8; i++) lightsMap[i][0] = false;
  }

  unsigned int interScoreLightNum = (int) (framesIntoScore / ceil(framesPerScore / 8));
  if (!lightsMap[interScoreLightNum][0]) lightsMap[interScoreLightNum][0] = true;
  

  if (framesIntoScore % ((int) ceil((double) framesPerScore / (pipeSpotsPerPipe + justSpedUp))) < framesPassed) 
    shiftPipes(false, cheat);
  

  if (flappyJump > 4) flappyJump = 4;

  int prevFlappyPos = (int) flappyPos;
  
  // it will change one flappyJump in 1 second
  double secondsPassed = (double) framesPassed / FPS;
  flappyPos += flappyJump * secondsPassed; 
  
  // If new position, update light
  if ((int) flappyPos != prevFlappyPos) animate(10);

  if (flappyPos < 0) {
    if (cheat) flappyPos = 0;
    else return GAMEOVER();
  }

  if (flappyPos >= 8) {
    flappyPos = 8;
    flappyJump = -.75;
  }
  // dt = 
  flappyJump -= GRAVITY * secondsPassed;
}

void loop() {
  static unsigned long lastPressedTime;
  static unsigned long msReadingFrame;
  static unsigned long msReadingDisplayLight;
  static unsigned long msReadingAnimation;
  
  // so according to my testing, 20ms is fine, but 2.5 doesn't work cuz delays
  const byte MS_PER_DISPLAY_LIGHT_UPDATE = 2; // 2 millis
  const byte MS_PER_ANIMATION_LIGHT_UPDATE = 100; // 100 millis

  static bool idle;
  static unsigned long lastActiveTime;
  const unsigned int TIME_UNTIL_IDLE = 60 * 1000; // can do on unsigned int

  unsigned long currentMS = millis();

  if (lastActiveTime + TIME_UNTIL_IDLE < currentMS && !idle) {
    idle = true;
    animate(404);
  }

  if (currentMS < msReadingDisplayLight) {
    msReadingFrame = 0;
    msReadingDisplayLight = 0;
    msReadingAnimation = 0;
    Serial.println("MILLIS OVERFLOW");
  }

  // Now, I probably couldn't do one smaller delta check
  // and have each delta be a different increments...
  // but I feel with the brightness being in weird increments
  // it is strange to do it that way, so sorry for ugly.
  byte dMSF = currentMS - msReadingFrame;
  byte dMSDL = currentMS - msReadingDisplayLight;
  byte dMSA = currentMS - msReadingAnimation;

  if (dMSDL >= MS_PER_DISPLAY_LIGHT_UPDATE && !idle) {
    displayLights();
    msReadingDisplayLight = currentMS - dMSDL % MS_PER_DISPLAY_LIGHT_UPDATE;
    // The modulo sets back to time when should have happened so that the update is always
    // a multiple of the const
  }
  
  if (dMSA >= MS_PER_ANIMATION_LIGHT_UPDATE) { // start
    msReadingAnimation = currentMS - dMSA % MS_PER_ANIMATION_LIGHT_UPDATE;
    if (animationArray[0]) {
      animationCountArray[0] = (animationCountArray[0] + 1) % ANIMATION_HOLD_TIME_ARRAY[0];
      if (animationCountArray[0] == 0) animate(0);
    }
    if (animationArray[1]) {
      animationCountArray[1] = (animationCountArray[1] + 1) % ANIMATION_HOLD_TIME_ARRAY[1];
      if (animationCountArray[1] == 0) animate(1);
    }
    if (animationArray[2]) {
      animationCountArray[2] = (animationCountArray[2] + 1) % ANIMATION_HOLD_TIME_ARRAY[2];
      if (animationCountArray[2] == 0) animate(2);
    }
  }

  if (dMSF < MS_PER_FRAME) return; // not enough time passed

  msReadingFrame = currentMS - dMSF % MS_PER_FRAME;
  byte dFrame = dMSF / MS_PER_FRAME;

  // Functions almost entirely copied from: https://forum.arduino.cc/t/serial-input-basics-updated/382007/2
  takeInput();
  actOnInput();

  const byte FRAMES_CHECK_DOUBLE_CLICK = 500 / MS_PER_FRAME;
  static bool checkDoubleClick;

  bool isAnimating = false;
  for (int animationNum = 0; animationNum < NUM_OF_ANIMATIONS; ++animationNum) 
    if (animationArray[animationNum]) isAnimating = true;

  const char secretCode[23] = "--..-.-..---------....-";
  static byte codePos = -1;
  static bool holding = false;
  static bool illegalHold = true;
  static bool dontClick = false;
  if (digitalRead(BUTTON_PIN) == 0 && !holding) { // the click
    illegalHold = false;
    holding = true;
    lastPressedTime = currentMS;

    lastActiveTime = currentMS;
    if (idle) {
      illegalHold = true;
      idle = false;
      return proceedMenu();
    }

    if (isAnimating) {
      illegalHold = true;
      if (animationArray[2]) {
        animationArray[2] = false;
        proceedMenu();
      }
      return;
    }

    if (!active) {
      if (codePos != 255) return;
      if (checkDoubleClick) {
        Serial.println("Δ💡⚙");
        TIME_BETWEEN_LIGHTS = (TIME_BETWEEN_LIGHTS + 15) % MAX_TIME_BETWEEN_LIGHTS;
        checkDoubleClick = false;
      } else {
        checkDoubleClick = true;
      }
      return;
    }

    if (paused) {
      paused = false;
      dFrame = 0;
      msReadingFrame = currentMS;
    }

    if (active) flappyClick();
  }

  if (digitalRead(BUTTON_PIN) == 1) holding = false;
  
  if (currentMS - lastPressedTime > 500 && !illegalHold) { // .5s hold
    illegalHold = true;
    if (holding) {
      if (!active && !isAnimating) {
        lastPressedTime = currentMS;
        if (secretCode[++codePos] != '-') {
          codePos = -1;
        } else Serial.print(" ");
      }
      if (active) {
        Serial.println("DEACTIVE");
        codePos = -1;
        GAMEOVER();
        return;
      }
    } else { // this is stop check double click
      if (!active && codePos != 255 && secretCode[++codePos] != '.') {
        codePos = -1;
      } else Serial.print(" ");
      if (!active && codePos == 255 && checkDoubleClick && !active) animationArray[0] = true;

    }
    checkDoubleClick = false;
  }

  bool cheat = false;
  if (codePos == 22) {
    cheat = true;
    if (!animationArray[0] && !active) animationArray[0] = true;
  }

  if (!active || paused) return;
  Serial.print("f");
  Serial.println(cheat);
  nextFrame(dFrame, cheat);
}
