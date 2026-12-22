/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02026b1c(s32 arg0) {
    if (arg0 < 0xA) {
        return 0;
    }
    if (arg0 < 0xC) {
        return 1;
    }
    if (arg0 == 0x10) {
        return 0;
    }
    return 2;
}
