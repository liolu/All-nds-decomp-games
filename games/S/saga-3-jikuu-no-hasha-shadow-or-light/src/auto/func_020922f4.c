/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0208efe4();                    /* extern */
s32 func_02092308();                                /* extern */

void func_020922f4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02092308();
    if (temp_r0 != 0) {
        func_0208efe4(temp_r0, arg1);
    }
}
