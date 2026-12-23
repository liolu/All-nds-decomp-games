/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020c2c08();                         /* extern */

s32 *func_020c265c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020c2c08(temp_r4);
        func_0200871c(temp_r4);
    }
    return arg0;
}
