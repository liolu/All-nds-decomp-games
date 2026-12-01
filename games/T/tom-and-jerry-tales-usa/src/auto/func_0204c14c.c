#include "m2c.h"

extern s16 data_0206de44;
extern s16 data_021b0380;

void func_0204c14c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0206de44       = 0;
    data_021b0380       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
