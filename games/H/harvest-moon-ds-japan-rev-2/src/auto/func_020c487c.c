/* compiler: 1.2/base */
#include "m2c.h"

extern u32 data_0218d078;

u16 func_020c487c(void) {
    u32 temp_r1;

    temp_r1       = (data_0218d078 * 0x41C64E6D) + 0x3039;
    data_0218d078 = temp_r1;
    return (u16) (temp_r1 >> 0x10);
}
