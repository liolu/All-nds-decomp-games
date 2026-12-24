/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2c90;
extern M2C_UNK data_021f2c98;

M2C_UNK *func_0211bc58(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_021f2c90, s32 *, 8)   = arg0;
    M2C_FIELD(&data_021f2c90, s32 *, 0xC) = arg1;
    return &data_021f2c98;
}
