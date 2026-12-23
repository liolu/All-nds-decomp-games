/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bff2c;
extern s32 data_020c0b68;

M2C_UNK *func_0202c79c(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 == 0) {
        return &data_020bff2c;
    }
    return temp_r2 + (arg1 >> data_020c0b68);
}
