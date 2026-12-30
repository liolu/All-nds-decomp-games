#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0204c63c();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_0204c31c;

s32 func_02054580(s32 arg0) {
    func_020ddca8(arg0 + 0x240, 2, 0x4A2, &func_0204c31c);
    func_0204c63c(arg0 + 0x150);
    func_01ff987c(arg0 + 0x40);
    func_02004fc4(arg0);
    return arg0;
}
