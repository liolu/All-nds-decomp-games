/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004b54();                    /* extern */
s32 func_02004b6c();                                /* extern */
u32 func_02004c44();                                /* extern */
s32 func_02004c4c();                                /* extern */

void func_020a970c(s32 arg0, u32 arg1) {
    s32 temp_r4;

    if (arg1 > func_02004c44()) {
        temp_r4 = func_02004c4c();
        func_02004b54(temp_r4, (arg1 - func_02004c44()) - 1);
        return;
    }
    func_02004b54(func_02004b6c(), arg1);
}
