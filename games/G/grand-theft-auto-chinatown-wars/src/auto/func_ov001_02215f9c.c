/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_ov001_0221d988;

s32 func_ov001_02215f9c(s32 arg0, s32 arg1) {
    return data_ov001_0221d988 + (arg0 << 0xA) + (arg1 * 8);
}
