#include "m2c.h"

M2C_UNK FS_CancelFile(s32);
M2C_UNK FS_ReadFile(void *, M2C_UNK, M2C_UNK);

M2C_UNK FS_SeekFile(void *, s32, M2C_UNK);
M2C_UNK FS_CloseFile(s32);

void CancelFileStream(s32 arg0) {
    FS_CancelFile(arg0 + 0x5C);
}

void ReadFileStream(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    FS_SeekFile(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    FS_ReadFile(arg0 + 0x5C, arg1, arg2);
}

void CloseFileStream(s32 arg0) {
    FS_CloseFile(arg0 + 0x5C);
}
