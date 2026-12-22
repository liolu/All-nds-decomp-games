#include "m2c.h"

extern s16 data_02092e14;
extern s16 data_020a5e10;

void func_02009ae0(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02092e14       = 0;
    data_020a5e10       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
