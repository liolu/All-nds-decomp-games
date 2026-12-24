/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d22c();                            /* extern */
extern M2C_UNK data_0217171c;

M2C_UNK *func_020f488c(M2C_UNK *arg0) {
    func_0200d22c();
    *arg0                                    = M2C_FIELD(&data_0217171c, M2C_UNK **, 0);
    M2C_FIELD(&data_0217171c, M2C_UNK **, 0) = arg0;
    M2C_FIELD(&data_0217171c, u16 *, 4)      = (u16) (M2C_FIELD(&data_0217171c, u16 *, 4) + 1);
    return arg0;
}
