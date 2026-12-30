#include "m2c.h"

M2C_UNK DWCi_Acc_IsDirty();                      /* extern */

void DWC_CheckDirtyFlag(void) {
    DWCi_Acc_IsDirty();
}
