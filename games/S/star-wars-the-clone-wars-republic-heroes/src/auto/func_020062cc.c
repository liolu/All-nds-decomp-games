/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02025eb4();                         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
extern s32 data_020ada00;

void func_020062cc(void) {
    s32 temp_r4;

    temp_r4 = data_020ada00;
    if (temp_r4 != 0) {
        func_02025eb4(temp_r4);
        func_0206ab7c(temp_r4);
    }
    data_020ada00 = 0;
}
