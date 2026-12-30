#include "m2c.h"

M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_0200dbb4();                     /* extern */
M2C_UNK func_02082010(); /* extern */
M2C_UNK func_0208f6d0(); /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;

s32 func_0200d158(M2C_UNK arg0) {
    func_0208f6d0(&data_02107bac, 0xE, 0);
    func_0200dbb4(arg0);
    func_02082010(&data_0210c074, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02082010(&data_0210c074, 1, 0x3F, 2, -0x3E800000, 1, 0);
    func_020079cc(&data_020fde48);
    return 1;
}
