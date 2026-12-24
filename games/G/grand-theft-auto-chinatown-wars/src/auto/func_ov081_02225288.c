/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct 
{
  s32 a;
  s32 b;
} PAIR8;
void func_020a14b8();
void func_020a3818();
void func_020a2998();
void func_02001ff8();
void func_020a2990();
void func_020a1694();
void func_020a17e8();
void func_020a1650();
void func_020c00b4();
s32 func_020a17c8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7d44();
s32 func_ov081_022234c0();
void func_020abc28();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov081_022280ec;
extern M2C_UNK data_ov081_02228104;
extern M2C_UNK data_ov081_02228128;
extern M2C_UNK data_ov081_02228830;
void func_ov081_02225288(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 sp6C[3];
  s32 sp60[3];
  s32 sp54[3];
  s32 sp48[3];
  s32 new_var;
  s32 sp3C[3];
  s32 sp30[3];
  s32 sp24[3];
  s32 sp1C[2];
  s32 sp18[1];
  s32 sp10[2];
  s32 sp8[2];
  func_020a14b8((s32) sp1C);
  func_020a3818((s32) sp3C, (s32) (&data_ov081_022280ec));
  new_var = (s32) sp24;
  func_020a3818((s32) sp48, (s32) (&data_ov081_02228104));
  func_020a2998((s32) sp54, (s32) sp48, (s32) sp3C);
  func_02001ff8((s32) sp60, (s32) sp54);
  func_020a3818((s32) sp6C, (s32) (&data_ov081_02228104));
  func_020a2990((s32) sp18, (s32) sp60);
  func_020a1694((s32) sp1C, (s32) sp6C, (s32) sp18);
  func_020a17e8((s32) sp1C, 1, 1, 0, 0, 0);
  func_020a1650((s32) sp10, (s32) sp1C);
  func_020a3818((s32) sp30, (s32) (&data_ov081_02228128));
  func_020c00b4((s32) (&data_021ebfe9), (s32) sp10, (s32) sp30, 0x23);
  func_020a17c8((s32) sp10);
  func_020bcfa0((s32) sp8, (s32) (&data_021ebfe9), arg1, 0, 1, 0);
  func_020b785c(arg0 + 0x40, (s32) sp8);
  func_02016c74((s32) sp8);
  func_020a3818(new_var, (s32) (&data_ov081_02228104));
  func_020a6d30(arg0 + 0x40, new_var, 0, 0);
  func_020b40d4(0x40 + arg0, 0x55);
  func_020b7d44(arg0 + 0x40, 0);
  func_020abc28(func_ov081_022234c0(arg0 + 0x48, 0), arg2);
  func_020abc28(func_ov081_022234c0(arg0 + 0x48, 1), arg3);
  func_020abc28(func_ov081_022234c0(arg0 + 0x48, 2), arg4);
  func_02016cbc(arg0 + 0x38, arg5);
  func_020af480(arg0, *((PAIR8 *) (&data_ov081_02228830)));
  func_020a17c8((s32) sp1C);
}

