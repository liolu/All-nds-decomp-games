/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c770();                            /* extern */
s32 func_0200c878();                             /* extern */
M2C_UNK func_02042308();                            /* extern */
M2C_UNK func_02043254();                            /* extern */
M2C_UNK func_0204ea78();                            /* extern */
M2C_UNK func_0206e2d0();                    /* extern */
extern s32 data_027e00c0;

void func_0204b39c(void) {
    if (func_0200c878(data_027e00c0) != 0) {
        func_0206e2d0(0, 0);
        return;
    }
    func_0200c770();
    func_0204ea78();
    func_02043254();
    func_02042308();
}
