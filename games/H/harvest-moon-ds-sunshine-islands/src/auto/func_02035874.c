#include "m2c.h"

extern u32 data_020bc948;

u16 func_02035874(void) {
    u32 temp_r2;

    temp_r2       = (data_020bc948 * 0x41C64E6D) + 0x3039;
    data_020bc948 = temp_r2;
    return (u16) (temp_r2 >> 0x10);
}
