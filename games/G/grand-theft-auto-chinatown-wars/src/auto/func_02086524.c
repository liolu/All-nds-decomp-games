/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02086550();                                /* extern */

s32 func_02086524(s32 arg0, s32 arg1) {
    if ((arg1 == 9) || (arg1 == 0xA) || (func_02086550() != 0)) {
        return 1;
    }
    return 0;
}
