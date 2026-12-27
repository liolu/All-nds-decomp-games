/* compiler: 1.2/base */
#include "m2c.h"

extern s16 data_021c099c;
extern s16 data_022c0494;

void func_0213f9bc(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_021c099c       = 0;
    data_022c0494       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
