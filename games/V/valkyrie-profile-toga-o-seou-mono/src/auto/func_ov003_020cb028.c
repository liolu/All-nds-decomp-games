#include "m2c.h"

M2C_UNK func_0207fe18();                            /* extern */
extern M2C_UNK data_ov003_020d88fc;

void *func_ov003_020cb028(void *arg0) {
    func_0207fe18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d88fc;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    return arg0;
}
