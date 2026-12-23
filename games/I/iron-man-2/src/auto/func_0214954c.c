/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0214919c();                         /* extern */

s32 *func_0214954c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0214919c(temp_r4);
        func_02009958(temp_r4);
    }
    return arg0;
}
