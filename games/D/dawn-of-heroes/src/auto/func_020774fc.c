/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4e30;
extern M2C_UNK data_020c4e38;

M2C_UNK *func_020774fc(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c4e30, s32 *, 8)   = arg0;
    M2C_FIELD(&data_020c4e30, s32 *, 0xC) = arg1;
    return &data_020c4e38;
}
