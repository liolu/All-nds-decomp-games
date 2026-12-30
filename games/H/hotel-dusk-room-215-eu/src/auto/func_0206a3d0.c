#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0209c024();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_020804bc;

s32 func_0206a3d0(s32 arg0) {
    func_020ddca8(arg0 + 0x8C, 3, 0x68, &func_020804bc);
    func_0209c024(arg0 + 0x14);
    func_02004fc4(arg0);
    return arg0;
}
