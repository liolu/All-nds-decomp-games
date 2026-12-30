/* compiler: 1.2/sp3 */
#include "m2c.h"
u8 *DWCi_GetMatchWork(void);
s32 DWCi_SendMatchCommand(s32, s32, s32, s32, s32 *, s32);
s32 DWCi_HandleMatchCommandError(s32);
s32 DWCi_GetAidFromProfile(s32, s32);
s32 DWC_CloseConnectionHard(s32);
s32 DWCi_CloseShutdownClientSC(s32 mask) {
    s32 arrB[32];
    s32 arrA[32];
    s32 cntB;
    s32 cntA;
    s32 i;
    s32 k;
    u8 *p;
    cntB = 0;
    cntA = 0;
    i    = 1;
    for (; i <= DWCi_GetMatchWork()[0xd]; i++) {
        p = DWCi_GetMatchWork();
        if ((mask & (1 << p[i + 0x2d0])) != 0) {
            arrA[cntA] = ((s32 *) (DWCi_GetMatchWork() + 0xf4))[i];
            cntA++;
        } else {
            arrB[cntB] = ((s32 *) (DWCi_GetMatchWork() + 0xf4))[i];
            cntB++;
        }
    }
    for (k = 0; k < cntA; k++) {
        if (DWCi_HandleMatchCommandError(DWCi_SendMatchCommand(0x10, arrA[k], 0, 0, arrB, cntB)) != 0) {
            return 0;
        }
    }
    DWCi_GetMatchWork()[0x1a8] = 2;
    for (k = 0; k < cntB; k++) {
        s32 r = DWCi_GetAidFromProfile(arrB[k], 0);
        if (r != 0xff) {
            DWC_CloseConnectionHard(r);
        }
    }
    DWCi_GetMatchWork()[0x1a8] = 0;
    return 1;
}
