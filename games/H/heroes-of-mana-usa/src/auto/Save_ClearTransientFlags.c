#include "m2c.h"

M2C_UNK Save_ClearUnitTempFlags();
M2C_UNK Save_ClearKuniRosterDirty();

void Save_ClearTransientFlags(void) {
    Save_ClearUnitTempFlags();
    Save_ClearKuniRosterDirty();
}
