// ==================================================
// 【種類】確認
//
// 【やること】
//   3次元配列 dot[2][16][16] に2枚の絵を入れて、Enter キーを押すたびに交互に表示する
//
// 【手順】
//   1. gcc dot16.c -o dot16 を実行し、./dot16 を実行する
//   2. Enter キーを押すたびに、絵が切り替わる（10回で終わる。途中で止めるなら control＋C）
//
// 【確認できたらOK】
//   ・Enter を押すと、口を開けた絵と閉じた絵が交互に出た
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
    for (int y = 0; y < 16; y++) {
      for (int x = 0; x < 16; x++) {
        int z = k % 2;   /* 0 と 1 を交互にする */
        int a = dot[z][y][x];
        printf("\e[48;5;%dm", a);
        printf("%3d", a);
        printf("\e[0m");
      }
      printf("\n");
    }
    getchar();   // Enter キーを押すのを待つ
  }
  return 0;
}
