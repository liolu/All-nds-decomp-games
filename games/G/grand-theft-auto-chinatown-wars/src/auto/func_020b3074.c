/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 func_020b3074(s32 arg0, s32 arg1) {
    arg0 = func_020b2af8() + 0x2D0;
    return (long) (arg0 + (0xA * arg1));
}
