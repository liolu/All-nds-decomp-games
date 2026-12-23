/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02031338();          /* extern */
s32 func_02031374();                             /* extern */

s32 func_02037514(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg3 != 2) && (arg3 != 4) && (arg3 != 8)) {
        return 0;
    }
    if (func_02031374(arg0) != 0) {
        func_02031338(arg0, 2, 1, 2);
        return 1;
    }
    return 1;
}
