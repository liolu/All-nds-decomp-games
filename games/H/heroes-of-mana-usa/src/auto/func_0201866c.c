#include "m2c.h"

M2C_UNK func_0200e358(M2C_UNK *, s32, M2C_UNK);

M2C_UNK DC_StoreRange(s32, M2C_UNK);

M2C_UNK MI_CpuCopy8(M2C_UNK, s32, M2C_UNK);

s32 func_020118cc(M2C_UNK, s32, M2C_UNK);

s32 WmGetCommandBuffer4Arm7();

extern M2C_UNK bufMsgQ;

extern M2C_UNK data_0203b000;

s32 func_0201866c(void) {
    return M2C_FIELD(&data_0203b000, s32 *, 4);
}
