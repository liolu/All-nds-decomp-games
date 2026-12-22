/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02065758();                            /* extern */
M2C_UNK func_020ad9ec();                    /* extern */
extern M2C_UNK data_020c412c;

void func_020656b0(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;

    temp_r0                               = M2C_FIELD(&data_020c412c, s32 *, 0xC) - 1;
    M2C_FIELD(&data_020c412c, s32 *, 0xC) = temp_r0;
    if (temp_r0 >= 1) {
        return;
    }
    if (M2C_FIELD(&data_020c412c, s32 *, 8) == 1) {
        temp_r0_2                           = M2C_FIELD(&data_020c412c, s32 *, 0) + 1;
        M2C_FIELD(&data_020c412c, s32 *, 0) = temp_r0_2;
        if (temp_r0_2 >= 0) {
            M2C_FIELD(&data_020c412c, s32 *, 8) = 0;
        }
    } else if (M2C_FIELD(&data_020c412c, s32 *, 8) == 2) {
        temp_r2                             = M2C_FIELD(&data_020c412c, s32 *, 0) - 1;
        M2C_FIELD(&data_020c412c, s32 *, 0) = temp_r2;
        if (temp_r2 < -0xF) {
            M2C_FIELD(&data_020c412c, s32 *, 8) = 0;
            func_02065758();
        }
    }
    func_020ad9ec(0x0400106C, M2C_FIELD(&data_020c412c, s32 *, 0));
    M2C_FIELD(&data_020c412c, s32 *, 0xC) = (s32) M2C_FIELD(&data_020c412c, s32 *, 4);
}
