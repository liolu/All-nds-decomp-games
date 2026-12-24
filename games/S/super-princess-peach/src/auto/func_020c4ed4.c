/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c4ed4(s32 arg0, s32 arg1) {
    if (arg1 >= 0) {
        return arg0 & 0x7FFFF;
    }
    return 0x80000 - (arg0 & 0x7FFFF);
}
