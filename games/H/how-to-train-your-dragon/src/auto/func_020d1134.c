/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d0fdc();     /* extern */
M2C_UNK func_020d16a8();                            /* extern */
extern M2C_UNK *data_020fc510;
extern M2C_UNK func_020d0dd8;

void func_020d1134(s32 arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_020fc510;
    data_020fc510 = &func_020d0dd8;
    func_020d16a8();
    data_020fc510 = temp_r4;
    func_020d0fdc(0xE, 0, 0, arg0, arg1);
}
