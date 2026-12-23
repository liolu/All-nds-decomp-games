/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020534f4();                                /* extern */
s32 func_02097d70();                        /* extern */
extern M2C_UNK data_020ac4c0;
extern M2C_UNK data_020b5580;

void func_02053534(void) {
    s32 temp_r0;
    s32 temp_r4;
    u32 temp_r1;

    if (M2C_FIELD(&data_020b5580, s32 *, 0) == 0) {
        temp_r4                             = M2C_FIELD(&data_020b5580, s32 *, 4);
        temp_r0                             = func_020534f4();
        M2C_FIELD(&data_020b5580, s32 *, 4) = temp_r0;
        temp_r1                             = temp_r0 - temp_r4;
        M2C_FIELD(&data_020ac4c0, u32 *, 0) = temp_r1;
        if (temp_r1 > 0xC8U) {
            M2C_FIELD(&data_020ac4c0, u32 *, 0) = 0xC8U;
        }
        M2C_FIELD(&data_020ac4c0, s32 *, 4) = func_02097d70(M2C_FIELD(&data_020ac4c0, u32 *, 0) << 0xC, 0x3E8);
        M2C_FIELD(&data_020b5580, s32 *, 8) = (s32) (M2C_FIELD(&data_020b5580, s32 *, 8) + 1);
    }
}
