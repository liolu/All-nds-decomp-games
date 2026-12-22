/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02027134();                   /* extern */
M2C_UNK func_020276a8();                    /* extern */
M2C_UNK func_0202777c();                         /* extern */
s32 func_020278d0();               /* extern */
extern M2C_UNK data_020fedb0;

s32 func_0202bb7c(void) {
    s32 temp_r4;

    func_02027134(&data_020fedb0);
    func_020276a8(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0), M2C_FIELD(&data_020fedb0, s32 *, 0x5A8));
    temp_r4 = func_020278d0(M2C_FIELD(&data_020fedb0, s32 *, 0x5C4), 4, M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    M2C_FIELD(&data_020fedb0, s32 *, 0x5BC) = (s32) M2C_FIELD(&data_020fedb0, s32 *, 0x5C4);
    func_0202777c(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    M2C_FIELD(&data_020fedb0, s32 *, 0x5B8) = (s32) M2C_FIELD(&data_020fedb0, s32 *, 0x5C4);
    return temp_r4;
}
