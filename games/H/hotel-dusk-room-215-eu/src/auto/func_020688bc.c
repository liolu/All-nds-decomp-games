#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_020804bc;

s32 func_020688bc(s32 arg0) {
    func_020ddca8(arg0 + 0x44, 8, 0x68, &func_020804bc);
    func_02004fc4(arg0);
    return arg0;
}
