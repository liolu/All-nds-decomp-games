/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0203c898();                            /* extern */

s32 func_020405d0(void *arg0) {
    void *temp_r2;
    void *temp_r5;

    temp_r2                         = M2C_FIELD(arg0, void **, 0x4E00);
    M2C_FIELD(temp_r2, u16 *, 0x28) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x28) - 1);
    if (M2C_FIELD(temp_r2, u16 *, 0x28) == 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x4E00);
        if ((M2C_FIELD(temp_r5, u8 *, 0x30) == 0) && (M2C_FIELD(temp_r5, s32 *, 0x2C) != 0)) {
            func_0203c898();
        }
        M2C_FIELD(temp_r5, s32 *, 0x2C)  = 0;
        M2C_FIELD(arg0, void **, 0x4E00) = NULL;
        return 1;
    }
    return 0;
}
