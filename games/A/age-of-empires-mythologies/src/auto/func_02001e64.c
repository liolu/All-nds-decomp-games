/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02007e10();                         /* extern */

s32 *func_02001e64(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02007e10(temp_r4);
        func_02004634(temp_r4);
    }
    return arg0;
}
