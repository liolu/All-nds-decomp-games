#include "m2c.h"

extern s16 data_020572e0;
extern s16 data_02058e20;

void func_02003a18(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020572e0       = 0;
    data_02058e20       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
