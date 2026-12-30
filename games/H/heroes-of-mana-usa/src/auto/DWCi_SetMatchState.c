#include "m2c.h"

extern void *stpMatchCnt;

void DWCi_SetMatchState(s32 state) {
    M2C_FIELD(stpMatchCnt, s32 *, 0x1A0) = state;
}
