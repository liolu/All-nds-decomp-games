/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02116734();                   /* extern */

s32 func_02119ef8(s32 arg0) {
    if (func_02116734(5, 0x7F00 & (arg0 << 8), 0) >= 0) {
        return 1;
    }
    return 0;
}
