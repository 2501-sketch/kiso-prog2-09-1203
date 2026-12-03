// ==================================================
// 【種類】確認
//
// 【やること】
//   数字を消して、1マスを半角スペース2個の四角にする。画面を消してから描くので、パラパラ漫画のように動く
//
// 【手順】
//   1. dot16.c と見比べて、違うところを見つける
//   2. gcc dot17.c -o dot17 を実行し、./dot17 を実行して Enter を何回か押す
//
// 【確認できたらOK】
//   ・同じ場所で、すだちくんが口を動かして手をふった
// ==================================================
#include <stdio.h>

#define _ 159
#define K 233
#define G 34
#define W 231
#define D 22
#define B 19
#define R 160
// _ 背景（水色）　K 黒　G 緑　W 白　D こい緑（芽）　B 紺（服）　R 赤（マント）

unsigned char dot[2][16][16] = {
  {
    {_,_,_,_,D,_,D,_,D,_,_,_,_,_,K,_},
    {_,_,_,_,_,D,D,D,_,_,_,_,_,K,W,K},
    {_,_,_,_,K,K,K,K,K,K,_,_,_,K,W,K},
    {_,_,K,K,G,G,G,G,G,G,K,K,_,K,W,K},
    {_,K,G,G,G,G,G,G,G,G,G,G,K,K,W,K},
    {_,K,G,G,K,G,G,G,G,K,G,G,K,K,W,K},
    {K,G,G,K,G,K,G,G,K,G,K,G,G,K,W,K},
    {K,G,G,G,K,W,W,W,W,K,G,G,G,K,W,K},
    {K,G,G,G,G,K,W,W,K,G,G,G,G,K,W,K},
    {_,K,G,G,G,G,K,K,G,G,G,G,K,K,W,K},
    {_,_,K,K,G,G,G,G,G,G,K,K,W,W,K,_},
    {_,R,R,K,B,W,B,B,W,B,K,W,K,_,_,_},
    {R,R,R,K,B,R,B,B,R,B,K,_,_,_,_,_},
    {_,R,R,K,B,B,B,B,B,B,K,_,_,_,_,_},
    {_,_,R,R,K,K,K,K,K,K,K,_,_,_,_,_},
    {_,_,_,_,_,K,W,K,K,W,K,_,_,_,_,_},
  },
  {
    {_,_,_,_,_,D,_,D,_,D,_,_,_,_,_,_},
    {_,_,_,_,_,D,D,D,_,_,_,_,_,_,K,_},
    {_,_,_,_,K,K,K,K,K,K,_,_,_,K,W,K},
    {_,_,K,K,G,G,G,G,G,G,K,K,_,K,W,K},
    {_,K,G,G,G,G,G,G,G,G,G,G,K,K,W,K},
    {_,K,G,G,K,G,G,G,G,K,G,G,K,K,W,K},
    {K,G,G,K,G,K,G,G,K,G,K,G,G,K,W,K},
    {K,G,G,G,K,G,G,G,G,K,G,G,G,K,W,K},
    {K,G,G,G,G,K,K,K,K,G,G,G,G,K,W,K},
    {_,K,G,G,G,G,G,G,G,G,G,G,K,K,W,K},
    {_,_,K,K,G,G,G,G,G,G,K,K,W,W,K,_},
    {_,R,R,K,B,W,B,B,W,B,K,W,K,_,_,_},
    {R,R,R,K,B,R,B,B,R,B,K,_,_,_,_,_},
    {_,R,R,K,B,B,B,B,B,B,K,_,_,_,_,_},
    {_,_,R,R,K,K,K,K,K,K,K,_,_,_,_,_},
    {_,_,_,_,_,K,W,K,K,W,K,_,_,_,_,_},
  },
};

int main(void)
{
  for (int k = 0; k < 10; k++) {
    printf("\e[H\e[J\e[?7l");   // 画面消去
    for (int y = 0; y < 16; y++) {
      for (int x = 0; x < 16; x++) {
        int z = k % 2;   /* 0 と 1 を交互にする */
        int a = dot[z][y][x];
        printf("\e[48;5;%dm  \e[0m", a);
      }
      printf("\n");
    }
    getchar();   // Enter キーを押すのを待つ
  }
  return 0;
}
