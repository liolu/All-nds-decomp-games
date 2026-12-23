/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02006ee0(s32 arg0, s32 arg1) {
    if (((arg1 == 0) && (0x40 & arg0)) || ((arg1 == 1) && (arg0 & 0x80))) {
        return 1;
    }
    return 0;
}
