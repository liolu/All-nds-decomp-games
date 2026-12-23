/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204735c();                            /* extern */
M2C_UNK func_02047460();                         /* extern */
M2C_UNK func_02047558();                         /* extern */
M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_020472a0;

s32 func_020472a4(s32 arg0) {
    func_0204735c();
    func_02047558(arg0 + 0x228);
    func_020db86c(arg0 + 0x14, 0x21, 0x10, &func_020472a0);
    func_02047460(arg0);
    return arg0;
}
