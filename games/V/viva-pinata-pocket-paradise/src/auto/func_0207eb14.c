/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207eb14(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        return ((((s32) (arg0 + 3) >> 2) + arg1) * 4) + 0x20;
    }
    return (arg0 + arg1) * 4;
}
