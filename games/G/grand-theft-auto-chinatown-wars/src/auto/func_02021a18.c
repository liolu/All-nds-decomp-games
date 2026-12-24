/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202313c();                 /* extern */
M2C_UNK func_02023204();                 /* extern */

void func_02021a18(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r0 != 0) {
        func_0202313c(temp_r0, arg0);
        func_02023204(M2C_FIELD(arg0, s32 *, 0x5C), arg0);
    }
}
