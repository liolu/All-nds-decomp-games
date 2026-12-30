#include "m2c.h"

extern M2C_UNK data_ov004_020cfad0;

void AikyoEffect_TickVBlank(void) {
    s32 var_r1;

    if ((s32) M2C_FIELD(&data_ov004_020cfad0, s32 *, 0x650) <= 0) {
        return;
    }
    var_r1                                        = M2C_FIELD(&data_ov004_020cfad0, s32 *, 0x658) + 1;
    M2C_FIELD(&data_ov004_020cfad0, s32 *, 0x658) = var_r1;
    if (var_r1 >= 6) {
        var_r1 = 6;
    }
    M2C_FIELD(&data_ov004_020cfad0, s32 *, 0x658) = var_r1;
}
