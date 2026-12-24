/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020a6b2c();
void func_02002008();
void func_020a15b0();
void func_02001970();
s32 func_020aa5f0();
s32 func_020a17c8();
void func_020a6bcc();
void func_02002938();
void func_02022ad8();
void func_02002968();
extern M2C_UNK data_021de1d8;

void func_ov020_022264cc(s32 arg0, void *arg1) {
    M2C_UNK sp4;
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;

    sp4 = arg1;
    if (M2C_FIELD(arg1, s32 *, 0xC) != 4) {
        var_r7 = 0;
        var_r6 = 0;
        var_r4 = 0;
        if (func_020a74d8(arg0 + 0x30) != 0) {
            func_020a6b2c(sp18, arg0 + 0x30);
            var_r7 = 1;
            func_02002008(sp14, 0xF);
            func_020a15b0(spC, sp4, sp14, 0, 0);
            var_r6 = 1;
            func_02001970(sp20, 0x1000);
            if (func_020aa5f0(spC, sp18, sp20) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_020a17c8(spC);
        }
        if (var_r7 != 0) {
            func_020a6bcc(sp18);
        }
        if (var_r4 != 0) {
            func_02002938(sp8, arg0 + 0x6C);
            func_02022ad8(&data_021de1d8, sp8);
            func_02002968(sp8);
        }
    }
}
