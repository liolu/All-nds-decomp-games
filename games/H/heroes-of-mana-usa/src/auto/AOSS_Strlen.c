/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 AOSS_Strlen(s8 *str) {
    s32 len;

    len = 0;
    if (*str != 0) {
        do {
            len += 1;
        } while (*(str + len) != 0);
    }
    return len;
}
