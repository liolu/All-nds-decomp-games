#include "m2c.h"

s32 FSi_ReadFileCore(s32, s32, s32, s32);

void FS_ReadFile(s32 file, s32 dst, s32 len) {
    FSi_ReadFileCore(file, dst, len, 0);
}
