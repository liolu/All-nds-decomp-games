/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
M2C_UNK func_02007100();                            /* extern */
M2C_UNK func_0200d07c();                            /* extern */
s32 func_0200d28c();                                /* extern */
M2C_UNK func_0200d484(); /* extern */
extern M2C_UNK data_0207c100;

void func_0200dcb0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02000b64(0x02000BAC);
    func_0200d07c();
    if (arg0 != (arg0 & func_0200d28c())) {
        func_02007100();
    }
    func_0200d484(&data_0207c100, 1, arg1, arg2);
}
