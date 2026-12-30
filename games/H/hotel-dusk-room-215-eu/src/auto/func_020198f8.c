#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_020804bc;

s32 func_020198f8(s32 arg0) {
    func_020ddca8(arg0 + 0x194, 4, 0x68, &func_020804bc);
    func_0208a708(arg0 + 8);
    func_02004fc4(arg0);
    return arg0;
}
