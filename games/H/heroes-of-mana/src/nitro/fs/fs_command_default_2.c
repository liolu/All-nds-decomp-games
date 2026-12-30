#include "m2c.h"

s32 FSi_TranslateCommand(void *, s32);

void FSi_SeekDirDirect(void *file, s16 dirId) {
    M2C_FIELD(file, s32 *, 0xC) |= 4;
    M2C_FIELD(file, s32 *, 0x30) = M2C_FIELD(file, s32 *, 8);
    M2C_FIELD(file, s32 *, 0x38) = 0;
    M2C_FIELD(file, s16 *, 0x36) = 0;
    M2C_FIELD(file, s16 *, 0x34) = dirId;
    FSi_TranslateCommand(file, 2);
}
