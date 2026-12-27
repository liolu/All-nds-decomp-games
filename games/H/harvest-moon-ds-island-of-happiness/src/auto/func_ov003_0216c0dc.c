#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_ov003_0216c28c();                /* extern */
M2C_UNK func_ov003_0216e72c();                   /* extern */
extern M2C_UNK data_ov003_02171fac;

void *func_ov003_0216c0dc(void *arg0, s32 arg1) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02171fac;
    func_ov003_0216e72c(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    M2C_FIELD(arg0, s8 *, 0x29)  = 0;
    func_ov003_0216c28c(arg0);
    return arg0;
}
