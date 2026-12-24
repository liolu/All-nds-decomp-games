/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
M2C_UNK func_0200bd04();         /* extern */
extern M2C_UNK data_ov157_022385bc;

void func_ov157_022359fc(void) {
    s32 temp_r0;

    temp_r0 = func_0200490c(8);
    if (temp_r0 != 0) {
        func_0200bd04(temp_r0, &data_ov157_022385bc, 0);
    }
}
