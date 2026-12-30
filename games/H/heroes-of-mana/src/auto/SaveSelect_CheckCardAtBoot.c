#include "m2c.h"

M2C_UNK SaveSelect_ShowFatalError(M2C_UNK);               /* extern */
s32 SaveSelect_ScanSaveSlots();                          /* extern */

void SaveSelect_CheckCardAtBoot(void) {
    if (SaveSelect_ScanSaveSlots() != 0) {
        return;
    }
    SaveSelect_ShowFatalError(0);
}
