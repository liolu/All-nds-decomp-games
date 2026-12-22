/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02027134();                   /* extern */
M2C_UNK func_020276a8();                    /* extern */
M2C_UNK func_0202777c();                         /* extern */
M2C_UNK func_02027840();                    /* extern */
extern M2C_UNK data_020fedb0;

s32 func_0202bbd0(s32 arg0) {
    func_02027134(&data_020fedb0);
    func_020276a8(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0), M2C_FIELD(&data_020fedb0, s32 *, 0x5A8));
    func_02027840(arg0, M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    func_0202777c(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0));
    M2C_FIELD(&data_020fedb0, s32 *, 0x5B8) = arg0;
    return 1;
}
