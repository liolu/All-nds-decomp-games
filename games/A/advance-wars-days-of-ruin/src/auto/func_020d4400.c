#include "m2c.h"

s32 func_0208f8a0();                                /* extern */
extern void **data_027e0058;

void func_020d4400(void) {
    if (func_0208f8a0() != 0) {
        return;
    }
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 5;
}
