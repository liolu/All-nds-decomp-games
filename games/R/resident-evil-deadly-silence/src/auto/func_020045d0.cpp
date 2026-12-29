/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
s32 func_0200470c(...);
extern M2C_UNK data_02136eb4;

s32 func_020045d0(s32 arg0, s32 arg1) {
    if (func_0200470c((0x34 * arg0) + (s32) &data_02136eb4, arg1) != -1) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
