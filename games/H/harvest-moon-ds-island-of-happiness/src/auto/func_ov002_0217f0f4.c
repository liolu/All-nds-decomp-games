#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_ov002_0218320c();                /* extern */
extern M2C_UNK data_ov002_021a33f8;

void *func_ov002_0217f0f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a33f8;
    func_0203d300(M2C_FIELD(arg0, s32 *, 0x50));
    func_ov002_0218320c(arg0);
    func_0203c898(arg0);
    return arg0;
}
