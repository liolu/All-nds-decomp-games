#include "m2c.h"

s32 File_FindSkanaEntry();
s32 OS_AllocFromHeap(s32, s32, s32);
s32 OS_Terminate();
s32 FS_ReadFile(s32 *, s32, s32);
s32 FS_SeekFile(s32 *, s32, s32);
extern M2C_UNK gSkanaFile;

s32 File_LoadSkanaEntry(s32 depth, s32 indexPath, s32 *outSize) {
    s32 buffer;
    s32 offset;

    offset = File_FindSkanaEntry();
    if (*outSize == 0) {
        return 0;
    }
    if (FS_SeekFile(&gSkanaFile, offset, 0) == 0) {
        OS_Terminate();
    }
    buffer = OS_AllocFromHeap(0, -1, *outSize);
    FS_ReadFile(&gSkanaFile, buffer, *outSize);
    return buffer;
}
