/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
M2C_UNK func_02034998();                            /* extern */
extern M2C_UNK func_02034490;

s32 func_02034938(s32 arg0) {
    func_02034998();
    func_02010800(arg0 + 0x283C, 0x20, 0xE8, &func_02034490);
    return arg0;
}
