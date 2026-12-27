#include "m2c.h"

extern s16 data_02150b24;
extern s16 data_02274158;

void func_020bc17c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02150b24       = 0;
    data_02274158       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
