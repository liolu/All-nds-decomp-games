/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02023b38();                             /* extern */

s32 func_0201e1f4(s32 arg0) {
    if (func_02023b38(arg0 + 0x4E0) == 1) {
        return 1;
    }
    return 3;
}
