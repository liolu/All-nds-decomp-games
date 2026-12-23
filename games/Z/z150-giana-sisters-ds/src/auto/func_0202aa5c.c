/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0205def8;
extern M2C_UNK data_0205df14;

void func_0202aa5c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_0205def8, void **, 8)    = (void *) ((M2C_UNK *) ((s8 *) &data_0205df14 + (arg0 * 0x18)));
    M2C_FIELD(&data_0205def8, void **, 0xC)  = (void *) ((M2C_UNK *) ((s8 *) &data_0205df14 + (arg1 * 0x18)));
    M2C_FIELD(&data_0205def8, void **, 0x10) = (void *) ((M2C_UNK *) ((s8 *) &data_0205df14 + (arg2 * 0x18)));
    M2C_FIELD(&data_0205def8, void **, 0x14) = (void *) ((M2C_UNK *) ((s8 *) &data_0205df14 + (arg3 * 0x18)));
    M2C_FIELD(&data_0205def8, void **, 0x18) = (void *) ((M2C_UNK *) ((s8 *) &data_0205df14 + (arg4 * 0x18)));
}
