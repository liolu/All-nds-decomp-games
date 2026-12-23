/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0216092c;
extern M2C_UNK data_02160934;

M2C_UNK *func_020f9a54(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0216092c, s32 *, 8)   = arg0;
    M2C_FIELD(&data_0216092c, s32 *, 0xC) = arg1;
    return &data_02160934;
}
