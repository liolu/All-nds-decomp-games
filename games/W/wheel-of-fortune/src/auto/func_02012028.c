/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02007014();                                /* extern */
M2C_UNK func_0201203c();                         /* extern */

void func_02012028(s32 arg0) {
    if (func_02007014() != 0) {
        func_0201203c(arg0);
    }
}
