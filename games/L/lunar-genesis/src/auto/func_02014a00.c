/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02014a00(s32 arg0, s32 arg1) {
    if ((arg0 < 0x100) && ((s32) (arg0 + (arg1 * 2)) >= 0)) {
        return 1;
    }
    return 0;
}
