/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s8);                     /* extern */
extern M2C_UNK data_020d9088;

s32 func_020835bc(void) {
    s32 var_r4;

    var_r4                             = 0;
    M2C_FIELD(&data_020d9088, s8 *, 0) = (s8) (M2C_FIELD(&data_020d9088, s8 *, 0) + M2C_FIELD(&data_020d9088, s8 *, 2));
    if ((s32) M2C_FIELD(&data_020d9088, s8 *, 2) < 0) {
        if ((s32) M2C_FIELD(&data_020d9088, s8 *, 0) <= (s32) M2C_FIELD(&data_020d9088, s8 *, 1)) {
            M2C_FIELD(&data_020d9088, s8 *, 0) = (s8) M2C_FIELD(&data_020d9088, s8 *, 1);
            var_r4                             = 1;
        }
    } else if ((s32) M2C_FIELD(&data_020d9088, s8 *, 0) >= (s32) M2C_FIELD(&data_020d9088, s8 *, 1)) {
        M2C_FIELD(&data_020d9088, s8 *, 0) = (s8) M2C_FIELD(&data_020d9088, s8 *, 1);
        var_r4                             = 1;
    }
    func_020a4c94(0x0400006C, M2C_FIELD(&data_020d9088, s8 *, 0));
    func_020a4c94(0x0400106C, M2C_FIELD(&data_020d9088, s8 *, 0));
    if (var_r4 != 0) {
        return 1;
    }
    return 0;
}
