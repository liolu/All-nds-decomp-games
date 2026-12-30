/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FS_ReadFile(s32 *, s32, s32);
extern M2C_UNK gSkanaFile;

s32 ReadAnaFileNowSeekPos(void *dst, void *size) {
    s32 result;

    if (FS_ReadFile(&gSkanaFile, dst, size) != -1) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
