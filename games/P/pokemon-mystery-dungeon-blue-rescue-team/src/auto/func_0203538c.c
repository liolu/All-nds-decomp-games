/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0534;

void func_0203538c(s32 arg0) {
    if (M2C_FIELD(data_020e0534, u8 *, 4) != 0) {
        if (arg0 == 1) {
            M2C_FIELD(data_020e0534, s8 *, 0x178) = 1;
        } else {
            M2C_FIELD(data_020e0534, s8 *, 0x178) = 0;
        }
        return;
    }
    if (arg0 == 1) {
        M2C_FIELD(data_020e0534, s8 *, 0x178) = 7;
        return;
    }
    M2C_FIELD(data_020e0534, s8 *, 0x178) = 6;
}
