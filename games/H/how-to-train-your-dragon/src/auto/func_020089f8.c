/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007aa8();                            /* extern */
M2C_UNK func_02038fb4();                            /* extern */
s32 func_0203905c();                                /* extern */
s32 func_0203a334();                             /* extern */
extern s32 data_020fdd38;
extern s32 data_020fddb8;

void func_020089f8(void) {
    s32 temp_r4;

    temp_r4 = func_0203905c();
    if ((func_0203a334() == 0) || (data_020fdd38 = data_020fddb8, func_02038fb4(), (func_0203a334(temp_r4) == 0))) {
        func_02007aa8();
    }
}
