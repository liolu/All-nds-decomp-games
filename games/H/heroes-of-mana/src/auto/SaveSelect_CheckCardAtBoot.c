#include "m2c.h"

s32 SaveSelect_ShowFatalError(s32);
s32 SaveSelect_ScanSaveSlots();

void SaveSelect_CheckCardAtBoot(void) {
    if (SaveSelect_ScanSaveSlots() != 0) {
        return;
    }
    SaveSelect_ShowFatalError(0);
}
