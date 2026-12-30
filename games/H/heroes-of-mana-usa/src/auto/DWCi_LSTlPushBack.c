#include "m2c.h"

s32 DWCi_LSTlInsert(s32);

void DWCi_LSTlPushBack(s32 node) {
    DWCi_LSTlInsert(node + 8);
}
