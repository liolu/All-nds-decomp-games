#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_02055dcc();                         /* extern */
M2C_UNK func_0208a2d0();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_020804bc;

s32 func_0203af4c(s32 arg0) {
    func_020ddca8(arg0 + 0x2A8, 3, 0x68, &func_020804bc);
    func_0208a2d0(arg0 + 0x18C);
    func_02055dcc(arg0 + 0x148);
    func_02004fc4(arg0);
    return arg0;
}
