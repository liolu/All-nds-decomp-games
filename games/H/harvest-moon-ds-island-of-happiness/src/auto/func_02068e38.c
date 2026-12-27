#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_020d25fc;

void *func_02068e38(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d25fc;
    func_0203d300(M2C_FIELD(arg0, s32 *, 0x14));
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
