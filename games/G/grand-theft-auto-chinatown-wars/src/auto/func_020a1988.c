/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ec024;
void *func_020a1988(s32 arg0) {
    s32 temp_r1;
    M2C_UNK *new_var;
    new_var                       = &data_021ec024;
    *((&data_021ec024) + temp_r1) = arg0;
    return new_var + temp_r1;
    temp_r1 = arg0 * 4;
}
