/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4e30;
extern M2C_UNK data_020c4e34;

M2C_UNK *func_020774ec(s32 arg0) {
    M2C_FIELD(&data_020c4e30, s32 *, 4) = arg0;
    return &data_020c4e34;
}
