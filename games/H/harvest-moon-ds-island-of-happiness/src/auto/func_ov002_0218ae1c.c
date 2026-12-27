#include "m2c.h"

M2C_UNK func_ov002_0218aeec();                      /* extern */
extern M2C_UNK data_ov002_021a59cc;

void *func_ov002_0218ae1c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a59cc;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    func_ov002_0218aeec();
    return arg0;
}
