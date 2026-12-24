/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov063_02222d04();                       /* extern */

s32 func_ov063_02222ce4(s32 arg0) {
    if ((func_ov063_02222d04() != 0) || (func_ov063_02222d04(arg0 + 0x48) != 0)) {
        return 1;
    }
    return 0;
}
