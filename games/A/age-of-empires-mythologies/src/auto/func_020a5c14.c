/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020a5bb0();                         /* extern */
extern s32 data_0215e5f0;

void func_020a5c14(void) {
    s32 temp_r4;

    temp_r4 = data_0215e5f0;
    if (temp_r4 != 0) {
        func_020a5bb0(temp_r4);
        func_02004634(temp_r4);
    }
    data_0215e5f0 = 0;
}
