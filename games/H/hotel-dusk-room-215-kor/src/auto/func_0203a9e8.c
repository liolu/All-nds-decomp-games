#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02055a68();                         /* extern */
M2C_UNK func_020897dc();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0207f9c8;

s32 func_0203a9e8(s32 arg0) {
    func_020dbf54(arg0 + 0x2A8, 3, 0x68, &func_0207f9c8);
    func_020897dc(arg0 + 0x18C);
    func_02055a68(arg0 + 0x148);
    func_02004f08(arg0);
    return arg0;
}
