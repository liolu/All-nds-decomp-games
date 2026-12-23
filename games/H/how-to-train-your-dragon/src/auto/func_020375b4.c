/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203766c();                            /* extern */
M2C_UNK func_02037774();                         /* extern */
M2C_UNK func_02037864();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_020375b0;

s32 func_020375b4(s32 arg0) {
    func_0203766c();
    func_02037864(arg0 + 0x228);
    func_020c0c98(arg0 + 0x14, 0x21, 0x10, &func_020375b0);
    func_02037774(arg0);
    return arg0;
}
