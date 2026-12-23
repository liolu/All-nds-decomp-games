/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02040414();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_020458f8;

s32 func_0204592c(s32 arg0) {
    func_0215e9c8(arg0 + 0x10, 4, 0x4C, &func_020458f8);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
