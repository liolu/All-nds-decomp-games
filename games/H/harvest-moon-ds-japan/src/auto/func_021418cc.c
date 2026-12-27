/* compiler: 1.2/base */
#include "m2c.h"

extern s16 data_021c259c;
extern s16 data_022c1fd0;

void func_021418cc(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_021c259c       = 0;
    data_022c1fd0       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
