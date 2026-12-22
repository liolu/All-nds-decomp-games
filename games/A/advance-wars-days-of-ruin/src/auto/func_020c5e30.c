#include "m2c.h"

s32 func_020a8afc();                             /* extern */
extern void **data_027e0058;

s32 func_020c5e30(void) {
    if (func_020a8afc(M2C_FIELD(*data_027e0058, u16 *, 0x5142)) != 0) {
        return 0;
    }
    return 2;
}
