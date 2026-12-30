#include "m2c.h"

s32 RestoreLoadGameData(void *, u16);

void SaveSelect_RestoreSaveData(void *saveData) {
    RestoreLoadGameData(saveData + 0x10, (u16) M2C_FIELD(saveData, s32 *, 0xC));
}
