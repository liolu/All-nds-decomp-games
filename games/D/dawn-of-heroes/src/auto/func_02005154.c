/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a8614;
extern s32 data_020c0b68;

M2C_UNK *func_02005154(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 == 0) {
        return &data_020a8614;
    }
    return temp_r2 + (0x30 * (arg1 >> data_020c0b68));
}
