#include "m2c.h"

s32 func_02023c6c(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_ov123_0208fe8c(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020d7744;

s32 func_ov123_0209003c(M2C_UNK arg0) {
    u8 sp0[28];

    func_ov123_0208fe8c(arg0, sp0);
    if (func_02023c6c(sp0, &data_ov123_020d7744, 8) == 0) {
        return 1;
    }
    return 0;
}
