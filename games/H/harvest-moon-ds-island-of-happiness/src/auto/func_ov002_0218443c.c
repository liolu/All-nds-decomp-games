#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203eb0c();                /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_ov002_021a3d04;

void *func_ov002_0218443c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3d04;
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
