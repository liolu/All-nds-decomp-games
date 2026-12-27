#include "m2c.h"

extern u32 data_0218ac88;

u16 func_020c066c(void) {
    u32 temp_r2;

    temp_r2       = (data_0218ac88 * 0x41C64E6D) + 0x3039;
    data_0218ac88 = temp_r2;
    return (u16) (temp_r2 >> 0x10);
}
