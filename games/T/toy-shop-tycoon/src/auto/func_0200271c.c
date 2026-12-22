#include "m2c.h"

extern s16 data_0207b3c0;
extern s16 data_020819a8;

void func_0200271c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0207b3c0       = 0;
    data_020819a8       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
