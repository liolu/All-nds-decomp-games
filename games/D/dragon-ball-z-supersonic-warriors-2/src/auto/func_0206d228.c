/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s16);                    /* extern */
extern M2C_UNK data_020d6670;

s32 func_0206d228(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_020d6670, u16 *, 4) != 0) {
        var_r0                              = 1;
        M2C_FIELD(&data_020d6670, s16 *, 0) = (s16) (M2C_FIELD(&data_020d6670, s16 *, 0) + M2C_FIELD(&data_020d6670, s8 *, 8));
        if (((s32) M2C_FIELD(&data_020d6670, s8 *, 8) > 0) &&
            ((s32) M2C_FIELD(&data_020d6670, s16 *, 0) >= (s32) M2C_FIELD(&data_020d6670, s8 *, 0xA))) {
            M2C_FIELD(&data_020d6670, u16 *, 4) = 0U;
            M2C_FIELD(&data_020d6670, s16 *, 0) = (s16) M2C_FIELD(&data_020d6670, s8 *, 0xA);
        }
        if (((s32) M2C_FIELD(&data_020d6670, s8 *, 8) < 0) &&
            ((s32) M2C_FIELD(&data_020d6670, s16 *, 0) <= (s32) M2C_FIELD(&data_020d6670, s8 *, 0xA))) {
            M2C_FIELD(&data_020d6670, u16 *, 4) = 0U;
            M2C_FIELD(&data_020d6670, s16 *, 0) = (s16) M2C_FIELD(&data_020d6670, s8 *, 0xA);
        }
    }
    if (M2C_FIELD(&data_020d6670, u16 *, 6) != 0) {
        var_r0                              = 1;
        M2C_FIELD(&data_020d6670, s16 *, 2) = (s16) (M2C_FIELD(&data_020d6670, s16 *, 2) + M2C_FIELD(&data_020d6670, s8 *, 9));
        if (((s32) M2C_FIELD(&data_020d6670, s8 *, 9) > 0) &&
            ((s32) M2C_FIELD(&data_020d6670, s16 *, 2) >= (s32) M2C_FIELD(&data_020d6670, s8 *, 0xB))) {
            M2C_FIELD(&data_020d6670, u16 *, 6) = 0U;
            M2C_FIELD(&data_020d6670, s16 *, 2) = (s16) M2C_FIELD(&data_020d6670, s8 *, 0xB);
        }
        if (((s32) M2C_FIELD(&data_020d6670, s8 *, 9) < 0) &&
            ((s32) M2C_FIELD(&data_020d6670, s16 *, 2) <= (s32) M2C_FIELD(&data_020d6670, s8 *, 0xB))) {
            M2C_FIELD(&data_020d6670, u16 *, 6) = 0U;
            M2C_FIELD(&data_020d6670, s16 *, 2) = (s16) M2C_FIELD(&data_020d6670, s8 *, 0xB);
        }
    }
    if (var_r0 != 0) {
        func_020a4c94(0x0400006C, M2C_FIELD(&data_020d6670, s16 *, 0));
        func_020a4c94(0x0400106C, M2C_FIELD(&data_020d6670, s16 *, 2));
    }
    if ((M2C_FIELD(&data_020d6670, u16 *, 6) == 0) && (M2C_FIELD(&data_020d6670, u16 *, 4) == 0)) {
        return 1;
    }
    return 0;
}
