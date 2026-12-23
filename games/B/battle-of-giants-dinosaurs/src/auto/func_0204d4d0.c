/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s16 func_02047220();                       /* extern */
extern void *data_020cbd2c;
extern M2C_UNK func_0204d510;

void func_0204d4d0(void) {
    M2C_UNK sp0;
    s16 temp_r0;

    M2C_FIELD(data_020cbd2c, s16 *, 0x1C) = 1;
    temp_r0                               = func_02047220(&func_0204d510);
    if (temp_r0 != 2) {
        M2C_FIELD(data_020cbd2c, s16 *, 0x1C) = 0;
        if (M2C_FIELD(data_020cbd2c, M2C_UNK(**)(s32, M2C_UNK *), 0) != NULL) {
            M2C_FIELD(&sp0, s16 *, 0) = 0x10;
            M2C_FIELD(&sp0, s16 *, 2) = temp_r0;
            M2C_FIELD(data_020cbd2c, M2C_UNK(**)(s32, M2C_UNK *), 0)(0xFF, &sp0);
        }
    }
}
