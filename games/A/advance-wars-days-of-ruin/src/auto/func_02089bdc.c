#include "m2c.h"

M2C_UNK func_020e35cc();                            /* extern */

void func_02089bdc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_020e35cc();
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_020e35cc();
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_020e35cc();
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}
