/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068904();                    /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_02143198;

void func_020683b0(s32 arg0, u32 arg1) {
    if (arg1 >= 0x58U) {
        func_021236c4(&data_02143198);
        func_021219ac();
    }
    func_02068904(arg0 + 0x14, arg1);
}
