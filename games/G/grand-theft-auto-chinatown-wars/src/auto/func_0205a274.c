/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205a228();               /* extern */
s32 func_0205af98();                                /* extern */

s32 func_0205a274(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0205af98();
    if (temp_r0 == 0) {
        return 0;
    }
    func_0205a228(arg0, temp_r0, 0);
    return 1;
}
