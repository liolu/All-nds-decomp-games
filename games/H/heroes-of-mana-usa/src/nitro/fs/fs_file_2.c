#include "m2c.h"

s32 FS_InitFile(s32 *);

s32 FSi_FindPath(s32 *, s32, s32, s32);
s32 FSi_SendCommand(void *, s32);

s32 FS_ConvertPathToFileID(s32 path, s32 fileIdOut) {
    u8 dirEntry[72];

    FS_InitFile(dirEntry);
    if (FSi_FindPath(dirEntry, fileIdOut, path, 0) != 0) {
        return 1;
    }
    return 0;
}

s32 FS_OpenFileDirect(void *path, s32 fileIdOut, s32 top, s32 bottom, s32 fileIndex) {
    M2C_FIELD(path, s32 *, 8)    = fileIdOut;
    M2C_FIELD(path, s32 *, 0x38) = fileIndex;
    M2C_FIELD(path, s32 *, 0x30) = top;
    M2C_FIELD(path, s32 *, 0x34) = bottom;
    if (FSi_SendCommand(path, 7) == 0) {
        return 0;
    }
    M2C_FIELD(path, s32 *, 0xC) = ((M2C_FIELD(path, s32 *, 0xC) | 0x10) & ~0x20);
    return 1;
}
