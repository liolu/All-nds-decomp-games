#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0209bf88();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0207f9c8;

s32 func_0206a090(s32 arg0) {
    func_020dbf54(arg0 + 0x8C, 3, 0x68, &func_0207f9c8);
    func_0209bf88(arg0 + 0x14);
    func_02004f08(arg0);
    return arg0;
}
