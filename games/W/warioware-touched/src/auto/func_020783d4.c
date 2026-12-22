/* compiler: 1.2/base */
#include "m2c.h"

extern s16 data_02113dec;
extern s16 data_0226d710;

void func_020783d4(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02113dec       = 0;
    data_0226d710       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
