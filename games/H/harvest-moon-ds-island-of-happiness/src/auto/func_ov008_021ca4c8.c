#include "m2c.h"

void *func_ov008_021cab10();                        /* extern */

void func_ov008_021ca4c8(s32 arg0, s16 arg1) {
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1C) = arg0;
    M2C_FIELD(func_ov008_021cab10(), s16 *, 0x1A) = arg1;
}
