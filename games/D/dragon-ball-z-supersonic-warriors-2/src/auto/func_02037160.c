/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d6060;
extern void *data_020d6064;

void func_02037160(void) {
    u8 temp_r0;

    if (data_020d6060 != 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(data_020d6064, u8 *, 0x84D);
    if (temp_r0 == 0xF) {
        return;
    }
    if (temp_r0 != 0xFF) {
        M2C_FIELD(data_020d6064, u8 *, 0x84D) = 0xF0U;
    }
}
