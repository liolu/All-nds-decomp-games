/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0201f1d8();                         /* extern */
M2C_UNK func_02023c28();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_020063b8;

s32 func_0201dfd0(s32 arg0) {
    func_020c0c98(arg0 + 0x78, 2, 0x24, &func_020063b8);
    func_0201f1d8(arg0 + 0x60);
    func_02023c28(arg0);
    func_02008784(arg0);
    return arg0;
}
