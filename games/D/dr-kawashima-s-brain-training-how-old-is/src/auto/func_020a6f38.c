/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a6f38(u8 *arg0) {
    u8 *p;
    s32 n;

    p = *(u8 **) (arg0 + 0xC);
    if (p != NULL) {
        n = p[0x18];
        if (n >= 1) {
            return *(s32 *) (*(u8 **) (p + (n - 1) * 4) + 0x90);
        }
    }
    return 0;
}
