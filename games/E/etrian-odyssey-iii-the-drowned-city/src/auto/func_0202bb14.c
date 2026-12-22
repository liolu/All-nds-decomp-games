/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02027134();                   /* extern */
s32 func_02027658();                             /* extern */
M2C_UNK func_020276a8();                    /* extern */
M2C_UNK func_0202777c();                         /* extern */
s32 func_020278d0();               /* extern */
extern M2C_UNK data_020fedb0;

s32 func_0202bb14(s32 arg0) {
    s32 temp_r4;

    func_02027134(&data_020fedb0);
    func_020276a8(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0), M2C_FIELD(&data_020fedb0, s32 *, 0x5A4));
    func_020278d0(arg0, 3, M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    M2C_FIELD(&data_020fedb0, s32 *, 0x5A8) = func_02027658(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    temp_r4                                 = func_020278d0(arg0, 4, M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    func_0202777c(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    M2C_FIELD(&data_020fedb0, s32 *, 0x5B8) = arg0;
    return temp_r4;
}
