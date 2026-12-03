// 和音のサンプル：2つのMMLを別々のWAVにして、同時に鳴らす
//   gcc mml_waon.c && ./a.out
#include "mml_lib.h"

int main(void)
{
  char mml1[] = "T100 @0 Q8 L8 V1  o4 G>C E4 D4 C4 C D C C C < A G4 G G";
  char mml2[] = "T100 @0 Q8 L8 V15 o3 R R C2    C2       F2      C2    ";
  mml_to_wav(mml1, "mml1.wav");
  mml_to_wav(mml2, "mml2.wav");
  system("afplay mml1.wav & afplay mml2.wav; wait");  // & で2つを同時に鳴らし、wait で両方終わるまで待つ
}
