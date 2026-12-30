/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 AOSS_CheckStr(u8 *str, s32 len) {
    s32 i;
    u32 c;

    for (i = 0; i < len; i++) {
        c = *str;
        str++;
        if (c < 0x20U || c > 0x7FU) {
            return -1;
        }
    }
    return 0;
}
