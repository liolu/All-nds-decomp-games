#include "m2c.h"

M2C_UNK func_0207fe18();                            /* extern */
extern M2C_UNK data_ov003_020d831c;

void *func_ov003_020c5c00(void *arg0) {
    func_0207fe18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d831c;
    M2C_FIELD(arg0, s32 *, 0x224)  = 0;
    return arg0;
}
