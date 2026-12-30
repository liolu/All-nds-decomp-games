#include "m2c.h"

s32 DWCi_Acc_ClearDirty();

void DWC_ClearDirtyFlag(void) {
    DWCi_Acc_ClearDirty();
}
