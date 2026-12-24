/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_ov020_022215d0();
void func_020a15b0();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
extern M2C_UNK data_021ec67c;

s32 func_ov020_022251e8(s32 arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 temp_r4;

    func_02002008(sp18, 0x14);
    func_ov020_022215d0(sp1C, arg0);
    func_020a15b0(sp10, sp1C, sp18, 0, 0);
    func_020a6b2c(sp8, &data_021ec67c);
    func_02001970(sp4, 0x1000);
    temp_r4 = func_020aa5f0(sp10, sp8, sp4);
    func_020a6bcc(sp8);
    func_020a17c8(sp10);
    return temp_r4;
}
