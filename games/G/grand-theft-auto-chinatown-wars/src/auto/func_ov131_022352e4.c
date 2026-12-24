/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020088d4();
extern M2C_UNK data_021721b8;
extern M2C_UNK data_02178a30;
void func_ov131_022352e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r1;
    var_r1 = 1 << (arg1 - (-8));
    if (arg1 >= 2) {
        var_r1 |= 1 << (arg1 + 0xB);
    }
    if (arg2) {
        *((s32 *) (((s8 *) (&data_021721b8)) + 0x58)) = (s32) (var_r1 | (*((s32 *) (((s8 *) (&data_021721b8)) + 0x58))));
        return;
    }
    *((s32 *) (((s8 *) (&data_021721b8)) + 0x58)) =
        (s32) ((~(temp_r4 = var_r1)) & (*((s32 *) (((s8 *) (&data_021721b8)) + 0x58))));
    arg2    = arg0;
    arg2    = arg2 + 0xA0;
    temp_r4 = arg1 * 4;
    if (*((s32 *) (((s8 *) arg2) + temp_r4))) {
        func_020088d4((s32) (&data_02178a30), 1, (s32) ((u8) arg1));
        *((s32 *) (((s8 *) arg2) + temp_r4)) = 0;
    }
}
