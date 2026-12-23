/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_02055070();                         /* extern */
extern s32 data_020d0ba0;

void func_02054fb4(void) {
    s32 temp_r4;

    temp_r4 = data_020d0ba0;
    if (temp_r4 != 0) {
        func_02055070(temp_r4);
        func_02000e80(5, temp_r4, 0, 0);
    }
    data_020d0ba0 = 0;
}
