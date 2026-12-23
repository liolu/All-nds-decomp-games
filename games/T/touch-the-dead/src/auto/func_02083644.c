/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

extern s32 data_020d0870;

s32 func_02083644(s32 arg0) {
    if (arg0 & data_020d0870) {
        return 0;
    }
    data_020d0870 |= arg0;
    return 1;
}
