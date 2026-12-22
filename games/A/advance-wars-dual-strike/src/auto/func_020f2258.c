/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0218c974;

s32 func_020f2258(void) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 4);
    if (temp_r1 & 1) {
        return 0x10;
    }
    if (temp_r1 & 2) {
        return 0x20;
    }
    return 0;
}
