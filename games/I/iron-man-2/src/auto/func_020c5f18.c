/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020c6a0c();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_020c52fc;

s32 func_020c5f18(s32 arg0) {
    func_0215e9c8(arg0 + 0x28, 4, 4, &func_020c52fc);
    func_020c6a0c(arg0);
    func_02009958(arg0);
    return arg0;
}
