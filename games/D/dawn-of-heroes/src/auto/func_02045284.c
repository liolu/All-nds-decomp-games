/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02009c40();                        /* extern */
M2C_UNK func_02011a5c();          /* extern */
s32 func_02035c81_unk();                            /* extern */

void func_02045284(s32 arg0, s32 arg1) {
    if (func_02035c81_unk() != 0) {
        func_02011a5c(func_02009c40(arg0, 0), arg1, 1, 1);
    }
}
