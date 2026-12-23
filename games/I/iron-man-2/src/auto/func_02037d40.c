/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02037ce8();                                /* extern */
M2C_UNK func_02037d20();                         /* extern */

s32 func_02037d40(s32 arg0) {
    if (func_02037ce8() == 0) {
        return 0;
    }
    func_02037d20(arg0);
    return 1;
}
