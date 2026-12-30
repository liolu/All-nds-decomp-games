#include "m2c.h"

extern s32 stpMatchCnt;

s32 DWCi_GetMatchWork(void) {
    return stpMatchCnt;
}
