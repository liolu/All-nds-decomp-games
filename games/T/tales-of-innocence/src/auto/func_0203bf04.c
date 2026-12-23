/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014814();               /* extern */
M2C_UNK func_02067ef4();                    /* extern */

void func_0203bf04(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02011b48();
        func_02011b8c();
        temp_r0 = func_02014720();
        func_02014814(temp_r0, M2C_FIELD(arg0, s32 *, 8), arg1);
        func_02067ef4(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
}
