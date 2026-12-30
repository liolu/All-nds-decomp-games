#include "m2c.h"

void *gt2GetConnectionData();
extern s32 stpDwcCnt;
extern M2C_UNK sGt2Connections;

s32 DWCi_GetGT2Connection(s32 aid) {
    s32 i;

    if (stpDwcCnt == 0) {
        return 0;
    }
    i = 0;
loop_3:
    if ((*(&sGt2Connections + i) != 0) && (aid == M2C_FIELD(gt2GetConnectionData(), u8 *, 1))) {
        return *(&sGt2Connections + i);
    }
    i += 1;
    if (i >= 0x20) {
        return 0;
    }
    goto loop_3;
}
