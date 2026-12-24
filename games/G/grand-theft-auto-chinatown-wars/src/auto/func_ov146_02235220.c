/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov146_0223525c();                /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov146_02235220(void *arg0) {
    u8 var_r6;
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x84);
    temp_r5 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if ((M2C_FIELD(temp_r4, s32 *, 0xC) != 0) && (M2C_FIELD(temp_r5, u8 *, 0xA0) == 0)) {
        if (M2C_FIELD(temp_r4, u8 *, 0x14) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        func_ov146_0223525c(temp_r5);
        M2C_FIELD(temp_r4, u8 *, 0x14) = var_r6;
        M2C_FIELD(temp_r5, s8 *, 0xA0) = 1;
    }
}
