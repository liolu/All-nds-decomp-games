#include "m2c.h"

extern s16 data_020ce944;
extern s16 data_020e9420;

void func_02016ba8(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020ce944       = 0;
    data_020e9420       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
