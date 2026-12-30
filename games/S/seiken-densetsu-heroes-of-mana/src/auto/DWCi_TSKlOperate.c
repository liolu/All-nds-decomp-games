#include "m2c.h"

extern s32 sTaskLists;

void DWCi_TSKlOperate(s32 index, s8 enable) {
    M2C_FIELD((sTaskLists + (index << 6)), s8 *, 0x38) = enable;
}
