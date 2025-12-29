// Heart Beater (modularized)
#include "HeartController.h"

HeartController heart(0, 1, 2, A0);

void setup() {
  heart.begin(9600);
}

void loop() {
  heart.update();
}
