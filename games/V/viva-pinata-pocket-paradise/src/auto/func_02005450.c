/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff2f0();              /* extern */
s32 func_0202455c();                     /* extern */
extern M2C_UNK data_020b98f8;
extern M2C_UNK data_020b9a00;

void func_02005450(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg0 - 0xC4;
    if (func_0202455c(arg1, (M2C_UNK *) ((s8 *) &data_020b9a00 + (temp_r4 * 5))) != 0) {
        func_01fff2f0(&data_020b98f8, temp_r4);
    }
}
