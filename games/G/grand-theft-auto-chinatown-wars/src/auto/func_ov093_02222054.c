/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov093_022220c8();
void func_02001ff8();
void func_020a6cf8();
void func_ov093_022220a4();
s32 func_02001960();
extern M2C_UNK data_021ec67c;

void func_ov093_02222054(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02001ff8((s32) sp10, func_ov093_022220c8(arg0 + 0x13C, var_r4));
        temp_r6 = func_ov093_022220c8(arg0 + 0x13C, var_r4);
        func_020a6cf8((s32) sp4, (s32) &data_021ec67c);
        func_ov093_022220a4((s32) sp0, (s32) sp10, (s32) sp4);
        func_02001960(temp_r6 + 0xC, (s32) sp0);
        var_r4 += 1;
    } while (var_r4 < 0x2D);
}
