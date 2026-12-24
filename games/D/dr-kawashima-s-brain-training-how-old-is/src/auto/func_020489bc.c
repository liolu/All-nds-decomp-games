/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020489bc(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 >= 0) && (arg1 < 9) && (arg2 >= 0) && (arg2 < 9)) {
        return (arg2 * 0x18) + ((arg1 * 0xD8) + arg0);
    }
    return 0;
}
