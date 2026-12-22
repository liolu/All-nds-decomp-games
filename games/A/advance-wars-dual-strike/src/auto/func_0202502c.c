/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0218c974;

s32 func_0202502c(void) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 0xC);
    if (temp_r1 & 0x20) {
        return 4;
    }
    if (temp_r1 & 0x12) {
        return 8;
    }
    if (temp_r1 & 1) {
        return 0x10;
    }
    return 0;
}
