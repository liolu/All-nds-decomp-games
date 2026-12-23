/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c770();                            /* extern */
M2C_UNK func_020431a4();                            /* extern */
M2C_UNK func_02043254();                            /* extern */
M2C_UNK func_02043274();                            /* extern */
M2C_UNK func_020474ec();                         /* extern */
extern u8 data_020a2788;

void func_020695f4(void) {
    func_0200c770();
    func_020474ec(0);
    if (data_020a2788 != 0) {
        func_02043254();
        return;
    }
    func_020431a4();
    func_02043274();
}
