/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020aafcc;
extern M2C_UNK data_020ac1d8;
extern M2C_UNK data_020ac1f0;
extern M2C_UNK data_020ac240;

void func_02080348(void) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x4C);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020aafcc;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, s32 *, 8)         = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10)      = -1;
        M2C_FIELD(temp_r0, s16 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, s32 *, 8)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_020ac240;
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020ac1d8;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_020ac1f0;
        M2C_FIELD(temp_r0, s8 *, 0x1C)       = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x44)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x48)      = 0;
    }
}
