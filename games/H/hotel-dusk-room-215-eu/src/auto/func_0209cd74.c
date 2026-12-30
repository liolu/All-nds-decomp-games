#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_020804bc;

s32 func_0209cd74(s32 arg0) {
    func_01ff987c(arg0 + 0x1C8);
    func_020ddca8(arg0 + 0x10, 4, 0x68, &func_020804bc);
    return arg0;
}
