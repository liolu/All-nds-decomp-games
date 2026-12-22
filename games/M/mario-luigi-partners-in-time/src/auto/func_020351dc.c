/* compiler: 1.2/base */
#include "m2c.h"

extern s16 data_02059d74;
extern s16 data_02062c4c;

void func_020351dc(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02059d74       = 0;
    data_02062c4c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
