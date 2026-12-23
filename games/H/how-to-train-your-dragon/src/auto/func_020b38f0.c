/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020b39f4();                         /* extern */
extern s32 data_0210b8cc;

void func_020b38f0(void) {
    s32 temp_r4;

    temp_r4 = data_0210b8cc;
    if (temp_r4 != 0) {
        func_020b39f4(temp_r4);
        func_02008784(temp_r4);
    }
    data_0210b8cc = 0;
}
