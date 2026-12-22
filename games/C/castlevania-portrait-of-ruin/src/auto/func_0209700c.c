/* compiler: 1.2/b56 */
#include "m2c.h"

extern s16 data_020f5a98;
extern s16 data_021c9db8;

void func_0209700c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020f5a98       = 0;
    data_021c9db8       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
