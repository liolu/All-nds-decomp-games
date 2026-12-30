#include "m2c.h"

M2C_UNK DWCi_LSTlInsert(s32);                   /* extern */

void DWCi_LSTlPushFront(void *arg0) {
    DWCi_LSTlInsert(M2C_FIELD(arg0, s32 *, 4));
}
