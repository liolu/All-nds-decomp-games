#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_02055594();                         /* extern */
M2C_UNK func_02088f0c();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0207f0f8;

s32 func_0203a4ec(s32 arg0) {
    func_020dbdec(arg0 + 0x2A8, 3, 0x68, &func_0207f0f8);
    func_02088f0c(arg0 + 0x18C);
    func_02055594(arg0 + 0x148);
    func_02004f18(arg0);
    return arg0;
}
