/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203c7c4();                            /* extern */
M2C_UNK func_0203c8c8();                         /* extern */
M2C_UNK func_0203c9b8();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_0203c708;

s32 func_0203c70c(s32 arg0) {
    func_0203c7c4();
    func_0203c9b8(arg0 + 0x228);
    func_0215e9c8(arg0 + 0x14, 0x21, 0x10, &func_0203c708);
    func_0203c8c8(arg0);
    return arg0;
}
