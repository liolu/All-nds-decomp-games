/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0202db40();                                /* extern */

s32 func_0202dc24(void *arg0) {
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x27) != 0) {
            return 1;
        }
        if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
            return 2;
        }
        if (M2C_FIELD(arg0, u8 *, 0x2A) != 0) {
            return 9;
        }
        if (M2C_FIELD(arg0, u8 *, 0x29) != 0) {
            return 0xA;
        }
        goto block_9;
    }
block_9:
    return func_0202db40();
}
