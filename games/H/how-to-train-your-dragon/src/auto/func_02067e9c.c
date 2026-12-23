/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02068d6c();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_02067c3c;

s32 func_02067e9c(s32 arg0) {
    func_020c0c98(arg0 + 0x24, 2, 4, &func_02067c3c);
    func_02068d6c(arg0);
    func_02008784(arg0);
    return arg0;
}
