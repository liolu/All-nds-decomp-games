/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020d5b9c();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_0204a598;

s32 func_0204c4d4(s32 arg0) {
    func_0215e9c8(arg0 + 0x68, 2, 0x190, &func_0204a598);
    func_020d5b9c(arg0);
    func_02009958(arg0);
    return arg0;
}
