/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WCM_GetPhase();
s32 DWCi_AC_GetState();
void *DWCi_AC_GetWork(s32);
s32 DWCi_AC_CleanupFailedAp();
s32 DWCi_AC_FinishConnect(void *);
s32 DWCi_AC_WaitNetCheck(void *);
s32 DWCi_AC_StartNetCheck();
s32 DWCi_AC_WaitHostId(void *);
s32 DWCi_AC_StartSocket(void *);
s32 DWCi_NetCheck_Abort();
s32 DWCi_NetCheck_Destroy();

s32 DWCi_AC_ProcessConnected(void) {
    s32 state;
    u32 step;
    void *work;

    state = DWCi_AC_GetState();
    work  = DWCi_AC_GetWork(0x10);
    if (WCM_GetPhase() == 9) {
        step = state - 0xA;
        switch (step) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                state = DWCi_AC_StartSocket(work);
                break;
            case 2:                                     /* switch 1 */
                state = DWCi_AC_WaitHostId(work);
                break;
            case 3:                                     /* switch 1 */
                state = DWCi_AC_StartNetCheck();
                break;
            case 4:                                     /* switch 1 */
                state = DWCi_AC_WaitNetCheck(work);
                break;
            case 5:                                     /* switch 1 */
                state = DWCi_AC_FinishConnect(work);
                break;
            case 1:                                     /* switch 1 */
                state = DWCi_AC_CleanupFailedAp();
                break;
        }
    } else {
        switch (state) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                state = DWCi_AC_FinishConnect(work);
                break;
            case 11:                                    /* switch 2 */
                state = DWCi_AC_CleanupFailedAp();
                break;
            case 14:                                    /* switch 2 */
                DWCi_NetCheck_Abort();
                DWCi_NetCheck_Destroy();
            /* fallthrough */
            default:                                    /* switch 2 */
                state                                                               = 0xB;
                M2C_FIELD((work + (M2C_FIELD(work, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return state;
}
