/* compiler: 2.0/base */
#include "m2c.h"

void func_0201a3a8(void *arg0, u8 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x1F) != arg1) || ((M2C_FIELD(arg0, s32 *, 8) & 0x40) == 0x40)) {
        M2C_FIELD(arg0, u8 *, 0x1F) = arg1;
        M2C_FIELD(arg0, u8 *, 0x1C) = (u8) M2C_FIELD(arg0, u8 *, 0x1D);
        if (M2C_FIELD(arg0, u8 *, 0x1E) != M2C_FIELD(arg0, u8 *, 0x1F)) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x10000);
}
