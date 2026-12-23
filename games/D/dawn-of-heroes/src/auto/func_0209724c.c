/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020970f4();     /* extern */
M2C_UNK func_020977d4();                            /* extern */
extern M2C_UNK *data_020a76e0;
extern M2C_UNK func_02096ef0;

void func_0209724c(s32 arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_020a76e0;
    data_020a76e0 = &func_02096ef0;
    func_020977d4();
    data_020a76e0 = temp_r4;
    func_020970f4(0xE, 0, 0, arg0, arg1);
}
