/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_0204c1d4(s32 arg0, s32 arg1, s32 arg2) {
    return (u16) (((arg0 >> 3) | ((arg1 >> 3) << 5)) | ((arg2 >> 3) << 0xA));
}
