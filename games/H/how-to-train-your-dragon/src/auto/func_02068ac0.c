/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068d6c();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern M2C_UNK func_02068a98;

s32 func_02068ac0(s32 arg0) {
    func_020c0c98(arg0 + 0x2C, 0x10, 4, &func_02068a98);
    func_02068d6c(arg0);
    return arg0;
}
