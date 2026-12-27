#include "m2c.h"

extern s16 data_020bb824;
extern s16 data_020cff60;

void func_0201342c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020bb824       = 0;
    data_020cff60       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
