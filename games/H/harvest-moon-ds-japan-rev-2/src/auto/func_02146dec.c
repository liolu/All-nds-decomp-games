/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021466f8();                 /* extern */

s32 func_02146dec(void *arg0) {
    if (func_021466f8(arg0, 8) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xE;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x30);
    return 1;
}
