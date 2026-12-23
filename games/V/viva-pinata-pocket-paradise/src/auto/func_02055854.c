/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02055854(s32 arg0) {
    if ((arg0 >= 0x24) && (arg0 <= 0x2A)) {
        return 0;
    }
    if ((arg0 == 0xE) || (arg0 == 0xD) || (arg0 == 5)) {
        return 2;
    }
    return 1;
}
