#include "m2c.h"

M2C_UNK func_0207fe18();                            /* extern */
extern M2C_UNK data_ov003_020d844c;

void *func_ov003_020c6ba8(void *arg0) {
    func_0207fe18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_020d844c;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    return arg0;
}
