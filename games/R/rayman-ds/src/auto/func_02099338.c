/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_020e05f4;

void func_02099338(void) {
    M2C_FIELD(data_020e05f4, s32 *, 0x14) = (s32) M2C_FIELD(data_020e05f4, s32 *, 0x1C);
    M2C_FIELD(data_020e05f4, s32 *, 0x1C) = 0;
}
