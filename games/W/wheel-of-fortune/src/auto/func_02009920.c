/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020061fc();                            /* extern */
s32 func_02007fe0();                        /* extern */
M2C_UNK func_020097ec();                            /* extern */
M2C_UNK func_02009b80();                   /* extern */
M2C_UNK func_020a77b0();                   /* extern */
s32 func_020a87c4();                        /* extern */
M2C_UNK func_020a87d8();                         /* extern */
extern s8 data_020e6e2c;
extern M2C_UNK data_020e6e48;

void func_02009920(void) {
    s32 temp_r0;

    func_020a87d8(-1);
    func_020061fc();
    temp_r0 = func_020a87c4(0, 0);
    func_020a87c4(func_02007fe0(temp_r0, 0), temp_r0);
    func_020061fc();
    func_020a77b0(&data_020e6e48);
    func_02009b80(&data_020e6e48);
    data_020e6e2c = 0;
    func_020097ec();
}
