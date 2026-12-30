#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_0208c904;

s32 func_ov003_02200138(s32 arg0) {
    func_0208a708(arg0 + 0x97C);
    func_020ddca8(arg0 + 0x8FC, 4, 0x20, &func_0208c904);
    func_020263d4(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
