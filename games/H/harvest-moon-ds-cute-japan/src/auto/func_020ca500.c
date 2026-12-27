/* compiler: 1.2/base */
#include "m2c.h"

extern u32 data_02196a7c;

u16 func_020ca500(void) {
    u32 temp_r1;

    temp_r1       = (data_02196a7c * 0x41C64E6D) + 0x3039;
    data_02196a7c = temp_r1;
    return (u16) (temp_r1 >> 0x10);
}
