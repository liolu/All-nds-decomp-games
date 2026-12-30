/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *stpDwcCnt;

s32 DWCi_GetValidAIDList(void **a);
s32 DWCi_GetAIDList(void **a);

s32 DWC_GetAIDList(void **aidList) {
    u8 *p;

    if (stpDwcCnt == NULL) {
        return 0;
    }
    *aidList = stpDwcCnt + 0x624;
    p        = stpDwcCnt;
    if (p[0x369] == 2 || ((volatile u8 *) p)[0x369] == 3) {
        return DWCi_GetValidAIDList(aidList);
    }
    return DWCi_GetAIDList(aidList);
}
