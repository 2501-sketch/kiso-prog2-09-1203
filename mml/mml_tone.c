// 音色（@0〜@6）を順番に聞き比べるプログラム
//
//   gcc mml_tone.c && ./a.out              @0〜@6 を順番に全部鳴らす
//   gcc -DTONE=3 mml_tone.c && ./a.out     @3 だけ鳴らす（数字を変えると、その音色だけ）
#include "mml_lib.h"

#ifndef TONE
#define TONE -1   // -1 のときは全部鳴らす
#endif

const char *names[7] = {
  "@0 正弦波",
  "@1 矩形波（デューティー比50.0%）",
  "@2 矩形波（デューティー比25.0%）",
  "@3 矩形波（デューティー比12.5%）",
  "@4 三角波",
  "@5 のこぎり波",
  "@6 ノイズ",
};

int main(void)
{
  char mml[100];
  char wav[30];
  char cmd[50];

  for (int i = 0; i <= 6; i++) {
    if (TONE != -1 && TONE != i) continue;

    sprintf(mml, "T120 @%d Q8 o4 L8 C D E F G4 >C4", i);  // 同じメロディを音色だけ変えて作る
    sprintf(wav, "tone%d.wav", i);
    mml_to_wav(mml, wav);

    printf("%s\n", names[i]);
    fflush(stdout);  // 鳴らす前に、音色の名前を画面に出す
    sprintf(cmd, "afplay %s", wav);
    system(cmd);
  }
  return 0;
}
