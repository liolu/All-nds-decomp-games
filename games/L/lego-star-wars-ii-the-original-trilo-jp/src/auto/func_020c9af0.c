/* compiler: 2.0/base */
#include "m2c.h"

extern s16 data_02101a0c;
extern s16 data_021158a4;

void func_020c9af0(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02101a0c       = 0;
    data_021158a4       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
