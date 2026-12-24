/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200490c();                             /* extern */
M2C_UNK func_0200bd04();         /* extern */
extern M2C_UNK data_ov121_02236b6c;

void func_ov121_02235dec(void) {
    s32 temp_r0;

    temp_r0 = func_0200490c(8);
    if (temp_r0 != 0) {
        func_0200bd04(temp_r0, &data_ov121_02236b6c, 0);
    }
}
