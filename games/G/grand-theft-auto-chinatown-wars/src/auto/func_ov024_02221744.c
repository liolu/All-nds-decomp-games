/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c44();
void func_020ad870();
s32 func_020a6f30();
void func_0209d720();
s32 func_020ad91c();
s32 func_020abf24();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_02001c54();
s32 func_020b40f4();
s32 func_020bdf8c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_02226620;

void func_ov024_02221744(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_02001c44(sp38);
    func_020ad870(sp18, &data_021ec67c);
    if (func_020a6f30(sp18) == 0) {
        func_0209d720(sp18);
        return;
    }
    if (func_020ad91c(sp18) > 0) {
        func_0209d720(sp18);
        return;
    }
    if (func_020abf24(sp18) > 0x5A) {
        func_0209d720(sp18);
        return;
    }
    func_02002008(spC, 0);
    func_02002008(sp10, 0xF);
    func_02002008(sp14, 0);
    func_02001c34(sp20, sp14, sp10, spC);
    func_020a6e68(sp2C, sp18, sp20);
    func_02001c54(sp38, sp2C);
    func_02002008(sp8, 0);
    if (func_020bdf8c(&data_021ebfe9, sp38, func_020b40f4(sp18), arg0 + 0x28, 0, sp8) == 0) {
        func_0209d720(sp18);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov024_02226620));
    func_0209d720(sp18);
}
