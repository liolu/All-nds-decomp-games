/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
s32 func_0202c688();                             /* extern */
s32 func_0202c9f4();                             /* extern */
M2C_UNK func_0202ca14();                    /* extern */

void func_0202d110(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_0201b928();
        temp_r4 = func_0202c688(arg1);
        if (arg0 == func_0202c9f4(arg2)) {
            func_0202ca14(arg2, 0);
        }
        func_0202c688(temp_r4);
        func_0201b93c(temp_r7);
    }
}
