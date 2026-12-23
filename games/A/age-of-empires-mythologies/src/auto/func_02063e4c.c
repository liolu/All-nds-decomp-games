/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0212b1ac();    /* extern */
extern M2C_UNK func_02002168;

s32 func_02063e4c(s32 arg0) {
    func_0212b1ac(arg0 + 0x18, 5, 0xC, &func_02002168);
    func_02004634(arg0);
    return arg0;
}
