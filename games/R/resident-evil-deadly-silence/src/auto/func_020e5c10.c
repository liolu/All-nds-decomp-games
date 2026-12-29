/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 func_0211282c(s8 *);

void func_020e5c10(s8 *str) {
    u32 i;
    u32 len = func_0211282c(str) + 1;

    for (i = 0; i < len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] -= 0x20;
        }
    }
}
