/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020681dc();                            /* extern */
M2C_UNK func_020688b0();               /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_0214312c;

void func_020681b0(s32 arg0, u32 arg1) {
    func_020681dc();
    if (arg1 >= 0x58U) {
        func_021236c4(&data_0214312c);
        func_021219ac();
    }
    func_020688b0(arg0 + 0x14, arg1, 1);
}
