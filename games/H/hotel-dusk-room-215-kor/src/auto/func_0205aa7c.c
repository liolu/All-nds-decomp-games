#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0207f9c8;

s32 func_0205aa7c(s32 arg0) {
    func_020dbf54(arg0 + 0x124, 2, 0x68, &func_0207f9c8);
    func_01ff987c(arg0 + 4);
    func_02004f08(arg0);
    return arg0;
}
