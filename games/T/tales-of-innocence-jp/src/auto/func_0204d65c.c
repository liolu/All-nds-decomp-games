/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204e08c();              /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */
extern M2C_UNK data_0210d5fc;

void func_0204d65c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_020587c4();
    func_0204e08c(&data_0210d5fc, arg0);
    func_020587d8(temp_r4);
}
