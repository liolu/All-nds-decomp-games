#include "m2c.h"

s32 Save_ClearUnitTempFlags();
s32 Save_ClearKuniRosterDirty();

void Save_ClearTransientFlags(void) {
    Save_ClearUnitTempFlags();
    Save_ClearKuniRosterDirty();
}
