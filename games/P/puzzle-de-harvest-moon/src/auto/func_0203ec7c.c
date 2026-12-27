#include "m2c.h"

extern s16 data_0206734c;
extern s16 data_020768bc;

void func_0203ec7c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0206734c       = 0;
    data_020768bc       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
