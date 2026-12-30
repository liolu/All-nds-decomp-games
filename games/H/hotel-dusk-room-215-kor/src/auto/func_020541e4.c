#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_0204c260();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0204bf40;

s32 func_020541e4(s32 arg0) {
    func_020dbf54(arg0 + 0x240, 2, 0x4A2, &func_0204bf40);
    func_0204c260(arg0 + 0x150);
    func_01ff987c(arg0 + 0x40);
    return arg0;
}
