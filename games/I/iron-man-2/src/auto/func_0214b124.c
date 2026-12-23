/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0214b2f8();                         /* extern */

void func_0214b124(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0214b2f8(temp_r4);
        func_02009958(temp_r4);
    }
}
