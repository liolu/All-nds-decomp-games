/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_02001ff8();
void func_020a78c0();
void func_020a785c();
void func_020a794c();
extern M2C_UNK data_021ebfe7;

s32 func_ov105_022228f8(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) > 0) {
        var_r4 = arg0 + 0x90;
        var_r5 = 0;
        do {
            if (func_020a74d8(var_r4) == 0) {
                func_02001ff8((s32) sp8, M2C_FIELD(arg0, s32 *, 0x40) + var_r5);
                func_020a78c0((s32) sp0, (s32) &data_021ebfe7, (s32) sp8, 1);
                func_020a785c(var_r4, (s32) sp0);
                func_020a794c((s32) sp0);
            }
            var_r7 += 1;
            var_r4 += 8;
            var_r5 += 0xC;
        } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x48));
    }
    return M2C_FIELD(arg0, s32 *, 0x48);
}
