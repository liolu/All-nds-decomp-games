/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_02055070();                         /* extern */
extern M2C_UNK data_020d0ba0;

void func_02054f8c(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020d0ba0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_02055070(temp_r4);
        func_02000e80(5, temp_r4, 0, 0);
    }
    M2C_FIELD(&data_020d0ba0, s32 *, 0xC) = 0;
}
