void loop() {

  blink_all_leds(250, 5);
  alternate_red_green_leds(250, 5);
  turn_off_all_leds(250);
  
  for (int ms = 250; ms >= 25; ms -= 25) {

    blink_star(ms, 1);

  }

  for (int ms = 250; ms >= 25; ms -= 25) {

    blink_rows_bottom_to_top(ms, 1);

  }

  spiral(ms, 1);

  for (int ms = 250; ms >= 25; ms -= 25) {

    blink_columns_left_to_right(ms, 1);

  }

  
  blink_tree_leds(250, 3);

}
