#include "m2c.h"

extern u32 data_02176f68;

u16 func_020b31d0(void) {
    u32 temp_r2;

    temp_r2       = (data_02176f68 * 0x41C64E6D) + 0x3039;
    data_02176f68 = temp_r2;
    return (u16) (temp_r2 >> 0x10);
}
