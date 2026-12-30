#include "m2c.h"

extern s32 stpMatchCnt;

void DWCi_SetMatchCnt(s32 work) {
    stpMatchCnt = work;
}
