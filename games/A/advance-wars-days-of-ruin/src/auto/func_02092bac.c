#include "m2c.h"

s32 func_020d1a74();                              /* extern */
extern void **data_027e0058;

void func_02092bac(void *arg0) {
    if (M2C_FIELD(*data_027e0058, u16 *, 0x52B0) != 0xC) {
        return;
    }
    if (func_020d1a74(M2C_FIELD(arg0, u8 *, 0x11)) == 0) {
        return;
    }
    if (M2C_FIELD(*data_027e0058, u16 *, 0x52A4) == 1) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
