/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov165_02236324(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((arg1 > (s32) (arg3 + 0x74)) && (arg1 < (s32) (0xD2 - arg3)) && (arg2 > (s32) (arg4 + 0x1C)) &&
        (arg2 < (s32) (0xA2 - arg4))) {
        return 1;
    }
    return 0;
}
