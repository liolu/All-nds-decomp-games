/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db1f8();          /* extern */
s32 func_020db3a8();                             /* extern */

void func_020db2e0(s32 arg0, s32 arg1) {
    if (func_020db3a8() != 0) {
        func_020db1f8(arg0, func_020db3a8(arg0) - 1, 0, arg1);
    }
}
