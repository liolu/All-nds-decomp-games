#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_02066ee4();                         /* extern */
M2C_UNK func_02068894();                         /* extern */
M2C_UNK func_0206d538();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_020804bc;

s32 func_02073b28(s32 arg0) {
    func_020ddca8(arg0 + 0x814, 4, 0x68, &func_020804bc);
    func_02068894(arg0 + 0x444);
    func_02066ee4(arg0 + 0x320);
    func_0206d538(arg0);
    func_02004fc4(arg0);
    return arg0;
}
