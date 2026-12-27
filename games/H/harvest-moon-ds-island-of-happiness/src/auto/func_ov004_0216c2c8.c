#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203eb0c();                /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_ov004_0216ed68;

void *func_ov004_0216c2c8(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0216ed68;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        func_0203eb0c(temp_r0, 1);
    }
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
