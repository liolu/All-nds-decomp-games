/* compiler: 1.2/base */
#include "m2c.h"

extern u32 data_0218ec78;

u16 func_020c5b7c(void) {
    u32 temp_r1;

    temp_r1       = (data_0218ec78 * 0x41C64E6D) + 0x3039;
    data_0218ec78 = temp_r1;
    return (u16) (temp_r1 >> 0x10);
}
