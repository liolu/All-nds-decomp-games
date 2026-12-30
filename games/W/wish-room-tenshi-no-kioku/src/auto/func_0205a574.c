#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0207f0f8;

s32 func_0205a574(s32 arg0) {
    func_020dbdec(arg0 + 0x124, 2, 0x68, &func_0207f0f8);
    func_01ff987c(arg0 + 4);
    return arg0;
}
