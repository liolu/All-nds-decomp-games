#include "m2c.h"

M2C_UNK func_ov002_02183130();                      /* extern */
M2C_UNK func_ov002_0218433c();       /* extern */
extern M2C_UNK data_ov002_021a00e8;

void *func_ov002_02171c88(void *arg0) {
    func_ov002_02183130();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a00e8;
    func_ov002_0218433c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 0x48)  = 2;
    return arg0;
}
