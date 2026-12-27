#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_ov003_0216de8c();                /* extern */
M2C_UNK func_ov003_0216e534();                   /* extern */
extern M2C_UNK data_ov003_02172ad8;

void *func_ov003_0216dd24(void *arg0, s32 arg1) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02172ad8;
    func_ov003_0216e534(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_ov003_0216de8c(arg0);
    return arg0;
}
