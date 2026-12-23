/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_020c3014;

u8 func_0202fc18(void) {
    u8 temp_r0;

    temp_r0       = data_020c3014;
    data_020c3014 = 0;
    return temp_r0;
}
