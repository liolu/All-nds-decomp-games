/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_0201483c();          /* extern */

void func_0203bf54(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != arg1) {
        func_02011b48();
        func_02011b8c();
        func_0201483c(func_02014720(), M2C_FIELD(arg0, s32 *, 8), arg1, arg2);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
