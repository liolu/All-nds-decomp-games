/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u8 *func_020a6d7c(u8 *arg0, s32 arg1) {
    u8 *end;

    end = arg0 + 0xAB0;
    while (arg0 != end && *(s32 *) (arg0 + 0x90) != arg1) {
        arg0 += 0x98;
    }
    if (end == arg0) {
        return 0;
    }
    return arg0;
}
