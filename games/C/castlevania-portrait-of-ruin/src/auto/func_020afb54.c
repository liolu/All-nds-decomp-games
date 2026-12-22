/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209ce8c();            /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
s32 func_020afe64();                                /* extern */
extern s32 data_021cd3f4;

void func_020afb54(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_0209d85c();
    data_021cd3f4 = arg0;
    if (func_020afe64() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0209ce8c(0xF000, var_r1);
    }
    func_0209d870(temp_r4);
}
