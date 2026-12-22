#include "m2c.h"

M2C_UNK func_0205122c();                            /* extern */
M2C_UNK func_02057560();                            /* extern */
M2C_UNK func_02057564();                            /* extern */
M2C_UNK func_02057568();                            /* extern */
M2C_UNK func_02057ef0();                            /* extern */
extern s32 data_021ccd68;
extern s32 data_021ccd7c;

void func_0205a01c(void) {
    s32 temp_r1;

    func_02057564();
    temp_r1       = data_021ccd7c - 1;
    data_021ccd7c = temp_r1;
    if (temp_r1 == 0) {
        func_02057ef0();
        if (data_021ccd68 != 0) {
            func_0205122c();
            data_021ccd68 = 0;
        }
        func_02057568();
        func_02057560();
        return;
    }
    func_02057568();
}
