/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_02029180();                            /* extern */
M2C_UNK func_0202918c();                         /* extern */

s32 func_0202da44(void *arg0) {
    void *temp_r2;
    void *temp_r5;

    temp_r2                        = M2C_FIELD(arg0, void **, 0x2100);
    M2C_FIELD(temp_r2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r2, u16 *, 0xC) - 1);
    if (M2C_FIELD(temp_r2, u16 *, 0xC) == 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x2100);
        if ((M2C_FIELD(temp_r5, u8 *, 0x14) == 0) && (M2C_FIELD(temp_r5, s32 *, 0x10) != 0)) {
            func_02029180();
        }
        M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
        func_0202918c(M2C_FIELD(temp_r5, s32 *, 8));
        M2C_FIELD(temp_r5, s32 *, 8)     = 0;
        M2C_FIELD(arg0, void **, 0x2100) = NULL;
        return 1;
    }
    return 0;
}
