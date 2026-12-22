#include "m2c.h"

M2C_UNK func_020271bc();                            /* extern */

void func_02025f30(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg1, s32 *, 4) = 0;
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg1, s32 *, 8) = 0;
}
