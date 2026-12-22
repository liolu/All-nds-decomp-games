/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cff04;
extern M2C_UNK data_020cff18;

void func_02014d2c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_020cff04, void **, 0)    = (void *) ((M2C_UNK *) ((s8 *) &data_020cff18 + (arg0 * 0x18)));
    M2C_FIELD(&data_020cff04, void **, 4)    = (void *) ((M2C_UNK *) ((s8 *) &data_020cff18 + (arg1 * 0x18)));
    M2C_FIELD(&data_020cff04, void **, 8)    = (void *) ((M2C_UNK *) ((s8 *) &data_020cff18 + (arg2 * 0x18)));
    M2C_FIELD(&data_020cff04, void **, 0xC)  = (void *) ((M2C_UNK *) ((s8 *) &data_020cff18 + (arg3 * 0x18)));
    M2C_FIELD(&data_020cff04, void **, 0x10) = (void *) ((M2C_UNK *) ((s8 *) &data_020cff18 + (arg4 * 0x18)));
}
