#include "m2c.h"

M2C_UNK func_02060ecc(); /* extern */
extern M2C_UNK data_020e3d7c;
extern M2C_UNK func_020af110;
extern M2C_UNK func_020af138;

void *func_020af0c0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3d7c;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_02060ecc(temp_r0, 0x1C, 8, &func_020af138, &func_020af110);
    }
    return arg0;
}
