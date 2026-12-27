#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
extern M2C_UNK data_ov003_02172380;

void *func_ov003_0216c8d4(void *arg0, s32 arg1) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02172380;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
