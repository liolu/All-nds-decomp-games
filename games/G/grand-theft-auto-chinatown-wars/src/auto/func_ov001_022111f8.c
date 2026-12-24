/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022111f8(u32 arg0) {
    if (arg0 <= 0x39U) {
        return arg0 - 0x30;
    }
    if (arg0 <= 0x46U) {
        return arg0 - 0x37;
    }
    return arg0 - 0x57;
}
