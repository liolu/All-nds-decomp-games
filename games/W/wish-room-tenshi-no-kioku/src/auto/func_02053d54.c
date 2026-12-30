#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0204bed4();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0204bbb4;

s32 func_02053d54(s32 arg0) {
    func_020dbdec(arg0 + 0x23C, 2, 0x4A2, &func_0204bbb4);
    func_0204bed4(arg0 + 0x150);
    func_01ff987c(arg0 + 0x40);
    func_02004f18(arg0);
    return arg0;
}
