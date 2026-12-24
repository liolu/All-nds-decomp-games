/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008de0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        if (arg2 != 0) {
            return arg0 + 0x944;
        }
        return arg0 + 0x854;
    }
    if (arg2 != 0) {
        return arg0 + 0x9BC;
    }
    return arg0 + 0x8CC;
}
