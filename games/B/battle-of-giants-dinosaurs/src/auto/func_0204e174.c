/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020ce760;

s32 func_0204e174(s32 arg0) {
    if (arg0 & data_020ce760) {
        return 0;
    }
    data_020ce760 |= arg0;
    return 1;
}
