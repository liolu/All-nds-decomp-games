/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02032a38();                            /* extern */
M2C_UNK func_02032b38();                         /* extern */
M2C_UNK func_02032c18();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_02032984;

s32 func_02032988(s32 arg0) {
    func_02032a38();
    func_02032c18(arg0 + 0x228);
    func_020a269c(arg0 + 0x14, 0x21, 0x10, &func_02032984);
    func_02032b38(arg0);
    return arg0;
}
