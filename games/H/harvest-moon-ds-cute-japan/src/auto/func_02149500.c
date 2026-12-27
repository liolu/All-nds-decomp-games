/* compiler: 1.2/base */
#include "m2c.h"

extern s16 data_021ed28c;
extern s16 data_022ed1f0;

void func_02149500(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_021ed28c       = 0;
    data_022ed1f0       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
