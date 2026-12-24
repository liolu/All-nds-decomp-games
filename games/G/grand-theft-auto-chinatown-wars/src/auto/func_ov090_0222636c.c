/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
s32 func_ov090_02226364();                 /* extern */
M2C_UNK func_ov090_02226394();   /* extern */
extern M2C_UNK data_ov090_0222831c;

void func_ov090_0222636c(s32 arg0, s32 arg1) {
    s32 sp0[3];

    func_02001ff8(sp0, arg0);
    func_ov090_02226394(func_ov090_02226364(&data_ov090_0222831c), sp0, arg1);
}
