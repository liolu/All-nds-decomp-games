#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
extern M2C_UNK data_ov002_021a1f44;
extern M2C_UNK func_ov002_0217a870;

void *func_ov002_0217abac(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a1f44;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0203ac84(temp_r0, 0x20, 8, &func_ov002_0217a870);
    }
    func_0203c898(arg0);
    return arg0;
}
