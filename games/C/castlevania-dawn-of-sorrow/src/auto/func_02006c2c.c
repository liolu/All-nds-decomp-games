/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02006c2c(s32 arg0) {
    if (arg0 & 0xC4) {
        return 0;
    }
    if (!(arg0 & 0x20)) {
        return 0;
    }
    if (arg0 & 0x10) {
        return 2;
    }
    return 1;
}
