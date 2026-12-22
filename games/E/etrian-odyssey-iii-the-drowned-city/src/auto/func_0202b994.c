/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026378();         /* extern */
M2C_UNK func_02027134();                   /* extern */
s32 func_02028284();                     /* extern */
extern M2C_UNK data_020fedb0;
extern M2C_UNK data_020ff31c;

s32 func_0202b994(s32 arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r5;

    if (M2C_FIELD(&data_020fedb0, u8 *, 0x5B4) == 0) {
        return 0;
    }
    func_02027134(&data_020fedb0);
    temp_r5 = (M2C_UNK *) ((s8 *) &data_020ff31c + (arg2 * 4));
    if (func_02028284(temp_r5, arg0) == 0) {
        return 0;
    }
    func_02026378(temp_r5, M2C_FIELD(&data_020fedb0, u8 *, 0x5E1), arg1);
    M2C_FIELD(&data_020fedb0, s32 *, 0x5BC) = arg0;
    return 1;
}
