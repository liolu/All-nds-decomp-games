#include "m2c.h"

s32 func_020ad690();                                /* extern */
extern s32 data_027e00c4;

s32 func_020ad6d0(void) {
    return M2C_FIELD((data_027e00c4 + (func_020ad690() * 4)), s32 *, 0x20);
}
