#include "m2c.h"

M2C_UNK NNS_G2dCharCanvasDrawChar(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 data_ov123_020dfbe4;

void DWCi_FNTlDrawCharEx(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4, s32 arg5) {
    NNS_G2dCharCanvasDrawChar(arg0, (arg5 * 0xC) + data_ov123_020dfbe4, arg1, arg2, arg3, (s32) arg4);
}
