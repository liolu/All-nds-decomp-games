/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02033f80();                                /* extern */
M2C_UNK func_02033fb8();                         /* extern */

s32 func_02033fd8(s32 arg0) {
    if (func_02033f80() == 0) {
        return 0;
    }
    func_02033fb8(arg0);
    return 1;
}
