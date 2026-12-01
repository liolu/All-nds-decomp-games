#include "m2c.h"

M2C_UNK func_02055058(s32);

M2C_UNK func_020550c8(void *, M2C_UNK, M2C_UNK);

M2C_UNK FS_SeekFile(void *, s32, M2C_UNK);

M2C_UNK FS_CancelFile(s32);

s32 NNS_SndArcGetFileAddress(M2C_UNK);

M2C_UNK MI_CpuCopy8(s32, s32, M2C_UNK);

void CancelFileStream(s32 arg0) {
    func_02055058(arg0 + 0x5C);
}
