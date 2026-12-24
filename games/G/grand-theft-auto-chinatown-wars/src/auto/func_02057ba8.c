/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02057b90();
s32 func_02057ba8(s32 arg0) {
    return *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + (func_02057b90(arg0) * 4));
}
