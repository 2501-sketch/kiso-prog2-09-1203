#include "mml_lib.h"

int main(void)
{
  char mml[] = "T200 @0 Q8 o3 L1. C1^2 D2.. E2 F4. G4 A8. B8 > C1";
  mml_to_wav(mml, "mml_simple.wav");
  system("afplay mml_simple.wav");  // Mac に最初から入っている afplay で鳴らす
}
