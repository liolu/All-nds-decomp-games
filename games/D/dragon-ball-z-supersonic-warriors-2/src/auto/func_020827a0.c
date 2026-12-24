/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s32);                    /* extern */
extern M2C_UNK data_020d9064;

s32 func_020827a0(void) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(&data_020d9064, s8 *, 0xA) < 0) {
        if ((s32) M2C_FIELD(&data_020d9064, s16 *, 6) >= (s32) M2C_FIELD(&data_020d9064, s16 *, 0)) {
            var_r4 += 1;
        }
    } else if ((s32) M2C_FIELD(&data_020d9064, s16 *, 6) <= (s32) M2C_FIELD(&data_020d9064, s16 *, 0)) {
        var_r4 += 1;
    }
    if ((s32) M2C_FIELD(&data_020d9064, s8 *, 0xB) < 0) {
        if ((s32) M2C_FIELD(&data_020d9064, s16 *, 8) >= (s32) M2C_FIELD(&data_020d9064, s16 *, 2)) {
            var_r4 += 1;
        }
    } else if ((s32) M2C_FIELD(&data_020d9064, s16 *, 8) <= (s32) M2C_FIELD(&data_020d9064, s16 *, 2)) {
        var_r4 += 1;
    }
    func_020a4c94(0x0400006C, M2C_FIELD(&data_020d9064, s16 *, 0) / (s16) M2C_FIELD(&data_020d9064, s16 *, 4));
    func_020a4c94(0x0400106C, (s16) M2C_FIELD(&data_020d9064, s16 *, 2) / (s16) M2C_FIELD(&data_020d9064, s16 *, 4));
    if (var_r4 == 2) {
        return 1;
    }
    M2C_FIELD(&data_020d9064, s16 *, 0) = (s16) (M2C_FIELD(&data_020d9064, s16 *, 0) + M2C_FIELD(&data_020d9064, s8 *, 0xA));
    M2C_FIELD(&data_020d9064, s16 *, 2) = (s16) (M2C_FIELD(&data_020d9064, s16 *, 2) + M2C_FIELD(&data_020d9064, s8 *, 0xB));
    return 0;
}
