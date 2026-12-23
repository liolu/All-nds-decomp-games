#include "m2c.h"

M2C_UNK func_0207fe18();                            /* extern */
extern M2C_UNK data_ov003_020d7db8;

void *func_ov003_020bf0cc(void *arg0) {
    func_0207fe18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d7db8;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    return arg0;
}
