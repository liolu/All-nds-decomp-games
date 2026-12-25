/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02057e38(void *arg0, void *arg1) {
    s64 a;
    s64 b;

    a = *(s64 *) ((u8 *) arg0 + 0x18);
    if (a == 0) {
        goto zero;
    }
    b = *(s64 *) arg1;
    if (b != 0) {
        goto check;
    }
zero:
    return 0;
check:
    if (a == b && *(u8 *) ((u8 *) arg0 + 0x20) == *(u8 *) ((u8 *) arg1 + 8)) {
        return 1;
    }
    return 0;
}
