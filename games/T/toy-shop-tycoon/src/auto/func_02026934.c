#include "m2c.h"

M2C_UNK func_020271bc();                            /* extern */

void func_02026934(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
