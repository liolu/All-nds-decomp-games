/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 *data_020d6000;

void func_0201d5a8(void *arg0) {
    u8 temp_r2;

    if (M2C_FIELD(arg0, u16 *, 0x10) & 0x40) {
        return;
    }
    temp_r2 = *data_020d6000;
    if ((u32) temp_r2 >= 0x30U) {
        return;
    }
    M2C_FIELD((data_020d6000 + (temp_r2 * 4)), void **, 0x24) = arg0;
    *data_020d6000 += 1;
}
