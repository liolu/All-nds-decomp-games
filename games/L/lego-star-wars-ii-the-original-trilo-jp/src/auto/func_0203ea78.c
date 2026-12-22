/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02027a2c();                         /* extern */
M2C_UNK func_0205da90();                         /* extern */

s32 *func_0203ea78(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02027a2c(temp_r4);
        func_0205da90(temp_r4);
    }
    return arg0;
}
