#include "m2c.h"

extern s16 data_020d8000;
extern s16 data_020f6b40;

void func_02002bec(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020d8000       = 0;
    data_020f6b40       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
