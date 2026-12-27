#include "m2c.h"

s32 func_020bf4d0(void *arg0, u32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x14);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x28);
            }
            break;
        case 1:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x18);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x2C);
            }
            break;
        case 2:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x30);
            }
            break;
        case 3:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x20);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x34);
            }
            break;
        case 4:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x24);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x38);
            }
            break;
    }
    return var_r3;
}
