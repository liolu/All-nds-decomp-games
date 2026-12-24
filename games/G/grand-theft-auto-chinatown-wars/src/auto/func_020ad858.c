/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034248();                            /* extern */
M2C_UNK func_020a74b4();                         /* extern */
s32 func_020a74d8();                                /* extern */

void func_020ad858(s32 arg0) {
    if (func_020a74d8() != 0) {
        func_020a74b4(arg0);
        func_02034248();
    }
}
