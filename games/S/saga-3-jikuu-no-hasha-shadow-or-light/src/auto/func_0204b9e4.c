/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204b980();                         /* extern */
s32 func_0204d154();                                /* extern */

s32 func_0204b9e4(s32 arg0) {
    if (func_0204d154() != 0) {
        func_0204b980(arg0);
        return 1;
    }
    return 0;
}
