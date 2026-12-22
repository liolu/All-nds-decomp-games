/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0218c974;

s32 func_020f22a4(void) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 2);
    if (temp_r1 & 0x90) {
        return 8;
    }
    if (temp_r1 & 0x60) {
        return 4;
    }
    return 0;
}
