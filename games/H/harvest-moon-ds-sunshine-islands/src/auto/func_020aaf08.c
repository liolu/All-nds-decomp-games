#include "m2c.h"

s32 func_020aaf08(void *arg0, u32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x24);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x10);
            }
            break;
        case 2:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x24);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x14);
            }
            break;
        case 1:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x24);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x18);
            }
            break;
        case 4:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x24);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
            }
            break;
        case 3:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x24);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x20);
            }
            break;
    }
    return var_r3;
}
