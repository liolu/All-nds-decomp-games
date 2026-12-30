#include "m2c.h"

u8 *DWCi_GetMatchWork(void);
void DWCi_DeleteHostByIndex(s32, s32);

s32 DWCi_DeleteHostByProfileID(s32 a, s32 n) {
    s32 i;
    if (DWCi_GetMatchWork() == 0) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        if (a == ((s32 *) DWCi_GetMatchWork())[i + 61]) {
            DWCi_DeleteHostByIndex(i, n);
            return 1;
        }
    }
    return 0;
}
