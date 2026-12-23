/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02055a28();                 /* extern */
M2C_UNK func_02055b68();                            /* extern */
s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
extern M2C_UNK data_020b2c9c;

void func_02055eec(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_020570e4();
    temp_r4 = *M2C_FIELD(&data_020b2c9c, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_02055a28(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02055b68();
    func_020570f8(temp_r6);
}
