#include "m2c.h"

M2C_UNK func_0207fe18();                            /* extern */
extern M2C_UNK data_ov003_020d8c5c;

void *func_ov003_020cde80(void *arg0) {
    func_0207fe18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d8c5c;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    return arg0;
}
