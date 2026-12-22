/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200274c();                            /* extern */

void func_020167d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        return;
    }
    func_0200274c();
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
}
