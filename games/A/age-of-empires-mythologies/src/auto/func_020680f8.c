/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c00c();               /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_02143150;

void func_020680f8(s32 arg0, u32 arg1) {
    if (arg1 >= 0x2DU) {
        func_021236c4(&data_02143150);
        func_021219ac();
    }
    func_0205c00c(arg0 + 0xC, arg1, 1);
}
