/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02091c60();                                /* extern */
M2C_UNK func_02091cb4();                         /* extern */
M2C_UNK func_02091f3c();                    /* extern */

void func_02091f20(s32 arg0) {
    if (func_02091c60() != 0) {
        func_02091f3c(arg0, 0);
        func_02091cb4(arg0);
    }
}
