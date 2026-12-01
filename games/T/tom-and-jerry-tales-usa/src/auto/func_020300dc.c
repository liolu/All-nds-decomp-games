#include "m2c.h"

extern s32 data_0206cee4;

u32 func_020300dc(void) {
    s32 temp_r2;

    temp_r2       = (data_0206cee4 * 0x41C64E6D) + 0x3039;
    data_0206cee4 = temp_r2;
    return (u32) (temp_r2 * 2) >> 0x10;
}
