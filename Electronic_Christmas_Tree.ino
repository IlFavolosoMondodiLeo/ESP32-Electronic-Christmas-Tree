const int led_5_1 = 23;
const int led_5_3 = 22;
const int led_5_5 = 21;
const int led_5_7 = 19;
const int led_5_9 = 18;

const int led_4_2 = 17;
const int led_4_4 = 16;
const int led_4_6 = 4;
const int led_4_8 = 13;

const int led_3_3 = 14;
const int led_3_5 = 27;
const int led_3_7 = 26;

const int led_2_4 = 25;
const int led_2_6 = 33;

const int led_1_5 = 32;

void setup() {

  pinMode(led_5_1, OUTPUT);
  pinMode(led_5_3, OUTPUT);
  pinMode(led_5_5, OUTPUT);
  pinMode(led_5_7, OUTPUT);
  pinMode(led_5_9, OUTPUT);

  pinMode(led_4_2, OUTPUT);
  pinMode(led_4_4, OUTPUT);
  pinMode(led_4_6, OUTPUT);
  pinMode(led_4_8, OUTPUT);

  pinMode(led_3_3, OUTPUT);
  pinMode(led_3_5, OUTPUT);
  pinMode(led_3_7, OUTPUT);

  pinMode(led_2_4, OUTPUT);
  pinMode(led_2_6, OUTPUT);

  pinMode(led_1_5, OUTPUT);

  turn_off_all_leds(0);

}

//  --------------------------------------------------
//  NAME:         test_leds
//  EXAMPLE:      test_leds(1000);
//  DEPENDENCIES: blink_led()
//  --------------------------------------------------

void test_leds(int ms) {

  blink_led(led_5_1, ms, 1);
  blink_led(led_5_3, ms, 1);
  blink_led(led_5_5, ms, 1);
  blink_led(led_5_7, ms, 1);
  blink_led(led_5_9, ms, 1);

  blink_led(led_4_2, ms, 1);
  blink_led(led_4_4, ms, 1);
  blink_led(led_4_6, ms, 1);
  blink_led(led_4_8, ms, 1);

  blink_led(led_3_3, ms, 1);
  blink_led(led_3_5, ms, 1);
  blink_led(led_3_7, ms, 1);

  blink_led(led_2_4, ms, 1);
  blink_led(led_2_6, ms, 1);

  blink_led(led_1_5, ms, 1);

}

//  --------------------------------------------------
//  NAME:         led_on
//  EXAMPLE:      led_on(led_1_5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void led_on(int pin) {

  digitalWrite(pin, HIGH);

}

//  --------------------------------------------------
//  NAME:         led_off
//  EXAMPLE:      led_off(led_1_5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void led_off(int pin) {

  digitalWrite(pin, LOW);

}

//  --------------------------------------------------
//  NAME:         blink_led
//  EXAMPLE:      blink_led(led_1_5, 250, 10);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_led(int pin, int ms, int times) {

  for (int i = 0; i < times; i++) {

    digitalWrite(pin, HIGH);
    delay(ms);
    digitalWrite(pin, LOW);
    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         toggle_led
//  EXAMPLE:      toggle_led(led_1_5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void toggle_led(int pin) {

  digitalWrite(pin, !digitalRead(pin));

}

//  --------------------------------------------------
//  NAME:         blink_row
//  EXAMPLE:      blink_row(3, 250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_row(int row, int ms, int times) {

  for (int i = 0; i < times; i++) {

    switch (row) {

      case 1:
        digitalWrite(led_1_5, HIGH);
        break;

      case 2:
        digitalWrite(led_2_4, HIGH);
        digitalWrite(led_2_6, HIGH);
        break;

      case 3:
        digitalWrite(led_3_3, HIGH);
        digitalWrite(led_3_5, HIGH);
        digitalWrite(led_3_7, HIGH);
        break;

      case 4:
        digitalWrite(led_4_2, HIGH);
        digitalWrite(led_4_4, HIGH);
        digitalWrite(led_4_6, HIGH);
        digitalWrite(led_4_8, HIGH);
        break;

      case 5:
        digitalWrite(led_5_1, HIGH);
        digitalWrite(led_5_3, HIGH);
        digitalWrite(led_5_5, HIGH);
        digitalWrite(led_5_7, HIGH);
        digitalWrite(led_5_9, HIGH);
        break;

      default:
        return;

    }

    delay(ms);

    switch (row) {

      case 1:
        digitalWrite(led_1_5, LOW);
        break;

      case 2:
        digitalWrite(led_2_4, LOW);
        digitalWrite(led_2_6, LOW);
        break;

      case 3:
        digitalWrite(led_3_3, LOW);
        digitalWrite(led_3_5, LOW);
        digitalWrite(led_3_7, LOW);
        break;

      case 4:
        digitalWrite(led_4_2, LOW);
        digitalWrite(led_4_4, LOW);
        digitalWrite(led_4_6, LOW);
        digitalWrite(led_4_8, LOW);
        break;

      case 5:
        digitalWrite(led_5_1, LOW);
        digitalWrite(led_5_3, LOW);
        digitalWrite(led_5_5, LOW);
        digitalWrite(led_5_7, LOW);
        digitalWrite(led_5_9, LOW);
        break;

    }

    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         blink_column
//  EXAMPLE:      blink_column(5, 250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_column(int column, int ms, int times) {

  for (int i = 0; i < times; i++) {

    switch (column) {

      case 1:
        digitalWrite(led_5_1, HIGH);
        break;

      case 2:
        digitalWrite(led_4_2, HIGH);
        break;

      case 3:
        digitalWrite(led_5_3, HIGH);
        digitalWrite(led_3_3, HIGH);
        break;

      case 4:
        digitalWrite(led_4_4, HIGH);
        digitalWrite(led_2_4, HIGH);
        break;

      case 5:
        digitalWrite(led_5_5, HIGH);
        digitalWrite(led_3_5, HIGH);
        digitalWrite(led_1_5, HIGH);
        break;

      case 6:
        digitalWrite(led_4_6, HIGH);
        digitalWrite(led_2_6, HIGH);
        break;

      case 7:
        digitalWrite(led_5_7, HIGH);
        digitalWrite(led_3_7, HIGH);
        break;

      case 8:
        digitalWrite(led_4_8, HIGH);
        break;

      case 9:
        digitalWrite(led_5_9, HIGH);
        break;

      default:
        return;

    }

    delay(ms);

    switch (column) {

      case 1:
        digitalWrite(led_5_1, LOW);
        break;

      case 2:
        digitalWrite(led_4_2, LOW);
        break;

      case 3:
        digitalWrite(led_5_3, LOW);
        digitalWrite(led_3_3, LOW);
        break;

      case 4:
        digitalWrite(led_4_4, LOW);
        digitalWrite(led_2_4, LOW);
        break;

      case 5:
        digitalWrite(led_5_5, LOW);
        digitalWrite(led_3_5, LOW);
        digitalWrite(led_1_5, LOW);
        break;

      case 6:
        digitalWrite(led_4_6, LOW);
        digitalWrite(led_2_6, LOW);
        break;

      case 7:
        digitalWrite(led_5_7, LOW);
        digitalWrite(led_3_7, LOW);
        break;

      case 8:
        digitalWrite(led_4_8, LOW);
        break;

      case 9:
        digitalWrite(led_5_9, LOW);
        break;

    }

    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         turn_off_all_leds
//  EXAMPLE:      turn_off_all_leds(1000);
//  DEPENDENCIES: 
//  --------------------------------------------------

void turn_off_all_leds(int ms) {

  digitalWrite(led_1_5, LOW);

  digitalWrite(led_2_4, LOW);
  digitalWrite(led_2_6, LOW);

  digitalWrite(led_3_3, LOW);
  digitalWrite(led_3_5, LOW);
  digitalWrite(led_3_7, LOW);

  digitalWrite(led_4_2, LOW);
  digitalWrite(led_4_4, LOW);
  digitalWrite(led_4_6, LOW);
  digitalWrite(led_4_8, LOW);

  digitalWrite(led_5_1, LOW);
  digitalWrite(led_5_3, LOW);
  digitalWrite(led_5_5, LOW);
  digitalWrite(led_5_7, LOW);
  digitalWrite(led_5_9, LOW);

  delay(ms);

}

//  --------------------------------------------------
//  NAME:         blink_star
//  EXAMPLE:      blink_star(250, 3);
//  DEPENDENCIES: blink_led()
//  --------------------------------------------------

void blink_star(int ms, int times) {

  blink_led(led_1_5, ms, times);

}

//  --------------------------------------------------
//  NAME:         blink_red_leds
//  EXAMPLE:      blink_red_leds(250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_red_leds(int ms, int times) {

  for (int i = 0; i < times; i++) {

    digitalWrite(led_5_3, HIGH);
    digitalWrite(led_5_7, HIGH);
    digitalWrite(led_4_2, HIGH);
    digitalWrite(led_4_8, HIGH);
    digitalWrite(led_3_5, HIGH);
    digitalWrite(led_2_4, HIGH);
    digitalWrite(led_2_6, HIGH);

    delay(ms);

    digitalWrite(led_5_3, LOW);
    digitalWrite(led_5_7, LOW);
    digitalWrite(led_4_2, LOW);
    digitalWrite(led_4_8, LOW);
    digitalWrite(led_3_5, LOW);
    digitalWrite(led_2_4, LOW);
    digitalWrite(led_2_6, LOW);

    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         blink_green_leds
//  EXAMPLE:      blink_green_leds(250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_green_leds(int ms, int times) {

  for (int i = 0; i < times; i++) {

    digitalWrite(led_5_1, HIGH);
    digitalWrite(led_5_5, HIGH);
    digitalWrite(led_5_9, HIGH);
    digitalWrite(led_4_4, HIGH);
    digitalWrite(led_4_6, HIGH);
    digitalWrite(led_3_3, HIGH);
    digitalWrite(led_3_7, HIGH);

    delay(ms);

    digitalWrite(led_5_1, LOW);
    digitalWrite(led_5_5, LOW);
    digitalWrite(led_5_9, LOW);
    digitalWrite(led_4_4, LOW);
    digitalWrite(led_4_6, LOW);
    digitalWrite(led_3_3, LOW);
    digitalWrite(led_3_7, LOW);

    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         blink_tree_leds
//  EXAMPLE:      blink_tree_leds(250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_tree_leds(int ms, int times) {

  for (int i = 0; i < times; i++) {

    digitalWrite(led_5_1, HIGH);
    digitalWrite(led_5_3, HIGH);
    digitalWrite(led_5_5, HIGH);
    digitalWrite(led_5_7, HIGH);
    digitalWrite(led_5_9, HIGH);
    
    digitalWrite(led_4_2, HIGH);
    digitalWrite(led_4_4, HIGH);
    digitalWrite(led_4_6, HIGH);
    digitalWrite(led_4_8, HIGH);
    
    digitalWrite(led_3_3, HIGH);
    digitalWrite(led_3_5, HIGH);
    digitalWrite(led_3_7, HIGH);

    digitalWrite(led_2_4, HIGH);
    digitalWrite(led_2_6, HIGH);

    delay(ms);

    digitalWrite(led_5_1, LOW);
    digitalWrite(led_5_3, LOW);
    digitalWrite(led_5_5, LOW);
    digitalWrite(led_5_7, LOW);
    digitalWrite(led_5_9, LOW);
    
    digitalWrite(led_4_2, LOW);
    digitalWrite(led_4_4, LOW);
    digitalWrite(led_4_6, LOW);
    digitalWrite(led_4_8, LOW);
    
    digitalWrite(led_3_3, LOW);
    digitalWrite(led_3_5, LOW);
    digitalWrite(led_3_7, LOW);

    digitalWrite(led_2_4, LOW);
    digitalWrite(led_2_6, LOW);

    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         alternate_red_green_leds
//  EXAMPLE:      alternate_red_green_leds(250, 5);
//  DEPENDENCIES: 
//  --------------------------------------------------

void alternate_red_green_leds(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_red_leds(ms, 1);
    delay(ms);
    blink_green_leds(ms, 1);
    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         blink_all_leds
//  EXAMPLE:      blink_all_leds(250, 3);
//  DEPENDENCIES: 
//  --------------------------------------------------

void blink_all_leds(int ms, int times) {

  for (int i = 0; i < times; i++) {

    digitalWrite(led_5_1, HIGH);
    digitalWrite(led_5_3, HIGH);
    digitalWrite(led_5_5, HIGH);
    digitalWrite(led_5_7, HIGH);
    digitalWrite(led_5_9, HIGH);

    digitalWrite(led_4_2, HIGH);
    digitalWrite(led_4_4, HIGH);
    digitalWrite(led_4_6, HIGH);
    digitalWrite(led_4_8, HIGH);

    digitalWrite(led_3_3, HIGH);
    digitalWrite(led_3_5, HIGH);
    digitalWrite(led_3_7, HIGH);

    digitalWrite(led_2_4, HIGH);
    digitalWrite(led_2_6, HIGH);

    digitalWrite(led_1_5, HIGH);

    delay(ms);

    digitalWrite(led_5_1, LOW);
    digitalWrite(led_5_3, LOW);
    digitalWrite(led_5_5, LOW);
    digitalWrite(led_5_7, LOW);
    digitalWrite(led_5_9, LOW);

    digitalWrite(led_4_2, LOW);
    digitalWrite(led_4_4, LOW);
    digitalWrite(led_4_6, LOW);
    digitalWrite(led_4_8, LOW);

    digitalWrite(led_3_3, LOW);
    digitalWrite(led_3_5, LOW);
    digitalWrite(led_3_7, LOW);

    digitalWrite(led_2_4, LOW);
    digitalWrite(led_2_6, LOW);

    digitalWrite(led_1_5, LOW);

    delay(ms);
    
  }

}

//  --------------------------------------------------
//  NAME:         toggle_all_leds
//  EXAMPLE:      toggle_all_leds(250, 3);
//  DEPENDENCIES: toggle_led()
//  --------------------------------------------------

void toggle_all_leds(int ms, int times) {

  for (int i = 0; i < times; i++) {

    toggle_led(led_5_1);
    toggle_led(led_5_3);
    toggle_led(led_5_5);
    toggle_led(led_5_7);
    toggle_led(led_5_9);

    toggle_led(led_4_2);
    toggle_led(led_4_4);
    toggle_led(led_4_6);
    toggle_led(led_4_8);

    toggle_led(led_3_3);
    toggle_led(led_3_5);
    toggle_led(led_3_7);

    toggle_led(led_2_4);
    toggle_led(led_2_6);

    toggle_led(led_1_5);

    delay(ms);

    toggle_led(led_5_1);
    toggle_led(led_5_3);
    toggle_led(led_5_5);
    toggle_led(led_5_7);
    toggle_led(led_5_9);

    toggle_led(led_4_2);
    toggle_led(led_4_4);
    toggle_led(led_4_6);
    toggle_led(led_4_8);

    toggle_led(led_3_3);
    toggle_led(led_3_5);
    toggle_led(led_3_7);

    toggle_led(led_2_4);
    toggle_led(led_2_6);

    toggle_led(led_1_5);

    delay(ms);
    
  }

}

//  --------------------------------------------------
//  NAME:         blink_rows_top_to_bottom
//  EXAMPLE:      blink_rows_top_to_bottom(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void blink_rows_top_to_bottom(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_row(1, ms, 1);
    blink_row(2, ms, 1);
    blink_row(3, ms, 1);
    blink_row(4, ms, 1);
    blink_row(5, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         blink_rows_bottom_to_top
//  EXAMPLE:      blink_rows_bottom_to_top(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void blink_rows_bottom_to_top(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_row(5, ms, 1);
    blink_row(4, ms, 1);
    blink_row(3, ms, 1);
    blink_row(2, ms, 1);
    blink_row(1, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         bounce_rows_top_to_bottom
//  EXAMPLE:      bounce_rows_top_to_bottom(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void bounce_rows_top_to_bottom(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_row(1, ms, 1);
    blink_row(2, ms, 1);
    blink_row(3, ms, 1);
    blink_row(4, ms, 1);
    blink_row(5, ms, 1);
    blink_row(4, ms, 1);
    blink_row(3, ms, 1);
    blink_row(2, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         bounce_rows_bottom_to_top
//  EXAMPLE:      bounce_rows_bottom_to_top(250, 1);
//  DEPENDENCIES: blink_row()
//  --------------------------------------------------

void bounce_rows_bottom_to_top(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_row(5, ms, 1);
    blink_row(4, ms, 1);
    blink_row(3, ms, 1);
    blink_row(2, ms, 1);
    blink_row(1, ms, 1);
    blink_row(2, ms, 1);
    blink_row(3, ms, 1);
    blink_row(4, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         blink_columns_left_to_right
//  EXAMPLE:      blink_columns_left_to_right(250, 1);
//  DEPENDENCIES: blink_column()
//  --------------------------------------------------

void blink_columns_left_to_right(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_column(1, ms, 1);
    blink_column(2, ms, 1);
    blink_column(3, ms, 1);
    blink_column(4, ms, 1);
    blink_column(5, ms, 1);
    blink_column(6, ms, 1);
    blink_column(7, ms, 1);
    blink_column(8, ms, 1);
    blink_column(9, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         blink_columns_right_to_left
//  EXAMPLE:      blink_columns_right_to_left(250, 1);
//  DEPENDENCIES: blink_column()
//  --------------------------------------------------

void blink_columns_right_to_left(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_column(9, ms, 1);
    blink_column(8, ms, 1);
    blink_column(7, ms, 1);
    blink_column(6, ms, 1);
    blink_column(5, ms, 1);
    blink_column(4, ms, 1);
    blink_column(3, ms, 1);
    blink_column(2, ms, 1);
    blink_column(1, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         bounce_columns_left_to_right
//  EXAMPLE:      bounce_columns_left_to_right(250, 1);
//  DEPENDENCIES: blink_column()
//  --------------------------------------------------

void bounce_columns_left_to_right(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_column(1, ms, 1);
    blink_column(2, ms, 1);
    blink_column(3, ms, 1);
    blink_column(4, ms, 1);
    blink_column(5, ms, 1);
    blink_column(6, ms, 1);
    blink_column(7, ms, 1);
    blink_column(8, ms, 1);
    blink_column(9, ms, 1);
    blink_column(8, ms, 1);
    blink_column(7, ms, 1);
    blink_column(6, ms, 1);
    blink_column(5, ms, 1);
    blink_column(4, ms, 1);
    blink_column(3, ms, 1);
    blink_column(2, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         bounce_columns_right_to_left
//  EXAMPLE:      bounce_columns_right_to_left(250, 1);
//  DEPENDENCIES: blink_column()
//  --------------------------------------------------

void bounce_columns_right_to_left(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_column(9, ms, 1);
    blink_column(8, ms, 1);
    blink_column(7, ms, 1);
    blink_column(6, ms, 1);
    blink_column(5, ms, 1);
    blink_column(4, ms, 1);
    blink_column(3, ms, 1);
    blink_column(2, ms, 1);
    blink_column(1, ms, 1);
    blink_column(2, ms, 1);
    blink_column(3, ms, 1);
    blink_column(4, ms, 1);
    blink_column(5, ms, 1);
    blink_column(6, ms, 1);
    blink_column(7, ms, 1);
    blink_column(8, ms, 1);
    blink_column(9, ms, 1);

  }

}

//  --------------------------------------------------
//  NAME:         drop
//  EXAMPLE:      drop(250, 1);
//  DEPENDENCIES: blink_led()
//                turn_off_all_leds()
//  --------------------------------------------------

void drop(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_led(led_1_5, ms, 1);
    blink_led(led_3_5, ms, 1);
    digitalWrite(led_5_5, HIGH);
    delay(ms*2);

    blink_led(led_1_5, ms, 1);
    blink_led(led_3_5, ms, 1);
    digitalWrite(led_5_3, HIGH);
    digitalWrite(led_5_7, HIGH);
    delay(ms*2);

    blink_led(led_1_5, ms, 1);
    blink_led(led_3_5, ms, 1);
    digitalWrite(led_5_1, HIGH);
    digitalWrite(led_5_9, HIGH);
    delay(ms*2);

    blink_led(led_1_5, ms, 1);
    blink_led(led_3_5, ms, 1);
    digitalWrite(led_4_4, HIGH);
    digitalWrite(led_4_6, HIGH);
    delay(ms*2);

    blink_led(led_1_5, ms, 1);
    blink_led(led_3_5, ms, 1);
    digitalWrite(led_4_2, HIGH);
    digitalWrite(led_4_8, HIGH);
    delay(ms*2);

    blink_led(led_1_5, ms, 1);
    digitalWrite(led_3_5, HIGH);
    delay(ms*2);

    blink_led(led_1_5, ms, 1);
    digitalWrite(led_3_3, HIGH);
    digitalWrite(led_3_7, HIGH);
    delay(ms*2);

    blink_led(led_1_5, ms, 1);
    digitalWrite(led_2_4, HIGH);
    digitalWrite(led_2_6, HIGH);
    delay(ms*2);

    digitalWrite(led_1_5, HIGH);
    delay(ms*2);

    turn_off_all_leds(ms);
    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         spiral
//  EXAMPLE:      spiral(150, 1);
//  DEPENDENCIES: 
//  --------------------------------------------------

void spiral(int ms, int times) {

  for (int i = 0; i < times; i++) {

    digitalWrite(led_5_1, HIGH);
    delay(ms);
    digitalWrite(led_5_3, HIGH);
    delay(ms);
    digitalWrite(led_5_5, HIGH);
    delay(ms);
    digitalWrite(led_5_7, HIGH);
    delay(ms);
    digitalWrite(led_5_9, HIGH);
    delay(ms);

    delay(ms*5);

    digitalWrite(led_4_2, HIGH);
    delay(ms);
    digitalWrite(led_4_4, HIGH);
    delay(ms);
    digitalWrite(led_4_6, HIGH);
    delay(ms);
    digitalWrite(led_4_8, HIGH);
    delay(ms);

    delay(ms*4);

    digitalWrite(led_3_3, HIGH);
    delay(ms);
    digitalWrite(led_3_5, HIGH);
    delay(ms);
    digitalWrite(led_3_7, HIGH);
    delay(ms);

    delay(ms*3);

    digitalWrite(led_2_4, HIGH);
    delay(ms);
    digitalWrite(led_2_6, HIGH);
    delay(ms);

    delay(ms*2);

    digitalWrite(led_1_5, HIGH);
    delay(ms);

    digitalWrite(led_5_1, LOW);
    delay(ms);
    digitalWrite(led_5_3, LOW);
    delay(ms);
    digitalWrite(led_5_5, LOW);
    delay(ms);
    digitalWrite(led_5_7, LOW);
    delay(ms);
    digitalWrite(led_5_9, LOW);
    delay(ms);

    delay(ms*5);

    digitalWrite(led_4_2, LOW);
    delay(ms);
    digitalWrite(led_4_4, LOW);
    delay(ms);
    digitalWrite(led_4_6, LOW);
    delay(ms);
    digitalWrite(led_4_8, LOW);
    delay(ms);

    delay(ms*4);

    digitalWrite(led_3_3, LOW);
    delay(ms);
    digitalWrite(led_3_5, LOW);
    delay(ms);
    digitalWrite(led_3_7, LOW);
    delay(ms);

    delay(ms*3);

    digitalWrite(led_2_4, LOW);
    delay(ms);
    digitalWrite(led_2_6, LOW);
    delay(ms);

    delay(ms*2);

    digitalWrite(led_1_5, LOW);
    delay(ms);

  }

}

//  --------------------------------------------------
//  NAME:         diagonal_cascade
//  EXAMPLE:      diagonal_cascade(500, 5);
//  DEPENDENCIES: blink_led()
//                turn_off_all_leds()
//  --------------------------------------------------

void diagonal_cascade(int ms, int times) {

  for (int i = 0; i < times; i++) {

    blink_led(led_1_5, ms, 1);
    blink_led(led_2_6, ms, 1);
    blink_led(led_3_7, ms, 1);
    blink_led(led_4_8, ms, 1);
    digitalWrite(led_5_9, HIGH);
    delay(ms);

    blink_led(led_2_4, ms, 1);
    blink_led(led_3_5, ms, 1);
    blink_led(led_4_6, ms, 1);
    digitalWrite(led_5_7, HIGH);
    delay(ms);

    blink_led(led_3_3, ms, 1);
    blink_led(led_4_4, ms, 1);
    digitalWrite(led_5_5, HIGH);
    delay(ms);

    blink_led(led_4_2, ms, 1);
    digitalWrite(led_5_3, HIGH);
    delay(ms);

    digitalWrite(led_5_1, HIGH);
    delay(ms);

    delay(ms);

    blink_led(led_1_5, ms, 1);
    blink_led(led_2_6, ms, 1);
    blink_led(led_3_7, ms, 1);
    digitalWrite(led_4_8, HIGH);
    delay(ms);

    blink_led(led_2_4, ms, 1);
    blink_led(led_3_5, ms, 1);
    digitalWrite(led_4_6, HIGH);
    delay(ms);
    
    blink_led(led_3_3, ms, 1);
    digitalWrite(led_4_4, HIGH);
    delay(ms);

    digitalWrite(led_4_2, HIGH);
    delay(ms);

    delay(ms);

    blink_led(led_1_5, ms, 1);
    blink_led(led_2_6, ms, 1);
    digitalWrite(led_3_7, HIGH);
    delay(ms);
    
    blink_led(led_2_4, ms, 1);
    digitalWrite(led_3_5, HIGH);
    delay(ms);

    digitalWrite(led_3_3, HIGH);
    delay(ms);

    delay(ms);

    blink_led(led_1_5, ms, 1);
    digitalWrite(led_2_6, HIGH);
    delay(ms);

    delay(ms);

    digitalWrite(led_2_4, HIGH);
    delay(ms);

    delay(ms);

    digitalWrite(led_1_5, HIGH);
    delay(ms);

    delay(ms);

    turn_off_all_leds(ms);

  }

}

//  --------------------------------------------------
//  MY CHRISTMAS TREE
//  --------------------------------------------------

void loop() {

  turn_off_all_leds(1500);
  blink_star(350, 2);
  turn_off_all_leds(700);
  spiral(180, 2);
  blink_red_leds(400, 3);
  blink_green_leds(400, 3);
  alternate_red_green_leds(300, 5);
  turn_off_all_leds(1000);
  bounce_columns_left_to_right(180, 3);
  bounce_rows_top_to_bottom(220, 3);
  diagonal_cascade(180, 2);
  turn_off_all_leds(600);
  drop(200, 2);
  blink_star(150, 5);
  turn_off_all_leds(1200);
  spiral(100, 3);
  toggle_all_leds(350, 5);
  blink_red_leds(180, 5);
  blink_green_leds(180, 5);
  alternate_red_green_leds(120, 8);
  turn_off_all_leds(700);
  blink_columns_left_to_right(120, 3);
  blink_columns_right_to_left(120, 3);
  bounce_columns_right_to_left(100, 3);
  bounce_rows_bottom_to_top(130, 3);
  diagonal_cascade(100, 3);
  turn_off_all_leds(1000);
  drop(120, 3);
  spiral(75, 2);
  blink_tree_leds(300, 4);
  turn_off_all_leds(500);
  blink_all_leds(250, 3);
  turn_off_all_leds(300);
  blink_all_leds(150, 5);
  turn_off_all_leds(200);
  blink_all_leds(80, 8);
  turn_off_all_leds(1800);
  blink_star(300, 3);
  blink_tree_leds(180, 5);
  blink_all_leds(100, 10);
  turn_off_all_leds(2500);

}