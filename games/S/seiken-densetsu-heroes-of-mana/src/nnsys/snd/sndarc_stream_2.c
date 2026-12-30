#include "m2c.h"

s32 FS_CancelFile(s32);
s32 FS_ReadFile(void *, s32, s32);

s32 FS_SeekFile(void *, s32, s32);
s32 FS_CloseFile(s32);

void CancelFileStream(s32 stream) {
    FS_CancelFile(stream + 0x5C);
}

void ReadFileStream(void *stream, s32 dst, s32 size, s32 offset) {
    FS_SeekFile(stream + 0x5C, M2C_FIELD(stream, s32 *, 0xA4) + offset, 0);
    FS_ReadFile(stream + 0x5C, dst, size);
}

void CloseFileStream(s32 stream) {
    FS_CloseFile(stream + 0x5C);
}
