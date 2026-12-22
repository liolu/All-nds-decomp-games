/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02025f68(); /* extern */
M2C_UNK func_020b1f8c();                         /* extern */
extern M2C_UNK func_020b24b8;
extern M2C_UNK func_020b24f0;

s32 func_020b247c(s32 arg0) {
    func_02025f68(arg0 + 0x20C, 4, 0x58, &func_020b24b8, &func_020b24f0);
    func_020b1f8c(arg0);
    return arg0;
}
