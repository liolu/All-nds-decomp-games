/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa584();                            /* extern */
M2C_UNK func_02062150();                            /* extern */
M2C_UNK func_02077d70();                            /* extern */
M2C_UNK func_0207c3e4();                         /* extern */
extern s32 data_020c0210;

void func_02077e3c(void) {
    s32 temp_r4;

    temp_r4 = data_020c0210;
    func_01ffa584();
    func_02062150();
    func_0207c3e4(temp_r4);
    func_02077d70();
}
