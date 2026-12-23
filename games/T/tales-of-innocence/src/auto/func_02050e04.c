/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205204c();                 /* extern */

void func_02050e04(void *arg0, s32 arg1, void *arg2) {
    s32 var_r0;
    u8 var_r4;

    if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x20) != NULL) {
        var_r4 = M2C_FIELD(arg0, u8 *, 0x91);
    } else {
        var_r4 = 0;
    }
    if (var_r4 == 1) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x40);
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x20)(arg0);
        if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x20) != NULL) {
            var_r4 = M2C_FIELD(arg0, u8 *, 0x91);
        } else {
            var_r4 = 0;
        }
        var_r0 = 0x40 & M2C_FIELD(arg0, s32 *, 8);
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && !(0x100 & M2C_FIELD(arg0, s32 *, 8))) {
        func_0205204c(arg2 + M2C_FIELD(arg2, s32 *, 8), M2C_FIELD(arg2, s32 *, 0xC));
    }
    if (var_r4 == 2) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x40);
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x20)(arg0);
        if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x20) != NULL) {
            var_r4 = M2C_FIELD(arg0, u8 *, 0x91);
        } else {
            var_r4 = 0;
        }
    }
    if (var_r4 == 3) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x40);
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x20)(arg0);
    }
}
