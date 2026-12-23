/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_02081b00();                         /* extern */

s32 *func_020847a4(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02081b00(temp_r4);
        func_0206ab7c(temp_r4);
    }
    return arg0;
}
