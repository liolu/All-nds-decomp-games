#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_02069ea8();                      /* extern */
extern M2C_UNK data_ov002_021a491c;

void *func_ov002_0218725c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a491c;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x14));
    func_02069ea8(arg0);
    func_0203c898(arg0);
    return arg0;
}
