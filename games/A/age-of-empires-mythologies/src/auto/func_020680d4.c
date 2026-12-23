/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c084();                    /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_02143174;

void func_020680d4(s32 arg0, u32 arg1) {
    if (arg1 >= 0x2DU) {
        func_021236c4(&data_02143174);
        func_021219ac();
    }
    func_0205c084(arg0 + 4, arg1);
}
