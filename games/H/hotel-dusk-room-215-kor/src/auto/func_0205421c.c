#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0204c260();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0204bf40;

s32 func_0205421c(s32 arg0) {
    func_020dbf54(arg0 + 0x240, 2, 0x4A2, &func_0204bf40);
    func_0204c260(arg0 + 0x150);
    func_01ff987c(arg0 + 0x40);
    func_02004f08(arg0);
    return arg0;
}
