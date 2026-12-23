/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202f218();                                /* extern */
M2C_UNK func_0202f448();                    /* extern */
M2C_UNK func_020bb10c();                 /* extern */

void func_020bb500(void **arg0, s32 arg1) {
    M2C_FIELD(*arg0, s32 *, 4) = arg1;
    if (func_0202f218() != 0) {
        func_0202f448(func_0202f218(), arg1);
    }
    func_020bb10c(*arg0, arg1);
}
