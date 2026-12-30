#include "m2c.h"

M2C_UNK DWCi_LSTlInsert(s32);                   /* extern */

void DWCi_LSTlPushBack(s32 arg0) {
    DWCi_LSTlInsert(arg0 + 8);
}
