#include "m2c.h"

M2C_UNK func_0204e410();                         /* extern */
M2C_UNK func_ov002_020dc86c();                   /* extern */
extern M2C_UNK data_ov002_020f3dcc;

void *func_ov002_020df27c(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f3dcc;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_ov002_020dc86c(temp_r4);
            func_0204e410(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
