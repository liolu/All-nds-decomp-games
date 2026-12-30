#include "m2c.h"

s32 DWCi_LSTlInsert(s32);

void DWCi_LSTlPushFront(void *node) {
    DWCi_LSTlInsert(M2C_FIELD(node, s32 *, 4));
}
