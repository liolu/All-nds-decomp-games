/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02017310(s32 arg0) {
    if (0x80 & arg0) {
        return 2;
    }
    if (arg0 & 0x10) {
        return 1;
    }
    return 0;
}
