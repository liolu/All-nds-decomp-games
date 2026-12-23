/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0204870c();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_0205b8c8;

s32 func_0205b8a4(s32 arg0) {
    func_020c0c98(arg0 + 0x38, 6, 4, &func_0205b8c8);
    func_0204870c(arg0 + 4);
    func_02008784(arg0);
    return arg0;
}
