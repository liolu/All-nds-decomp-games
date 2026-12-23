/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200cd70(s32 arg0, s32 arg1) {
    if (!(0x100 & arg0)) {
        return 0;
    }
    if (arg0 & 0x40) {
        return arg1 >> 8;
    }
    return arg1 >> 4;
}
