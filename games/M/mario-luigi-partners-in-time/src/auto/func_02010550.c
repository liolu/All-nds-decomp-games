/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200c36c();                            /* extern */

void func_02010550(void *arg0, s32 arg1) {
    func_0200c36c();
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) & ~0x380000);
        M2C_FIELD(arg0, s8 *, 0x58)  = 0;
        M2C_FIELD(arg0, s8 *, 0x59)  = 0xF;
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) & ~0x380000);
    M2C_FIELD(arg0, s8 *, 0x58)  = 0;
    M2C_FIELD(arg0, s8 *, 0x59)  = 0xF;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
