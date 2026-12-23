/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093728();                 /* extern */
M2C_UNK func_02093868();                            /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
extern M2C_UNK data_020c90f8;

void func_02093c80(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_02094fc8();
    temp_r4 = *M2C_FIELD(&data_020c90f8, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_02093728(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02093868();
    func_02094fdc(temp_r6);
}
