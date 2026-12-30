/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WCM_GetPhase();                          /* extern */
s32 DWCi_AC_GetState();                          /* extern */
void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */
s32 DWCi_AC_CleanupFailedAp();                          /* extern */
s32 DWCi_AC_FinishConnect(void *);                    /* extern */
s32 DWCi_AC_WaitNetCheck(void *);                    /* extern */
s32 DWCi_AC_StartNetCheck();                          /* extern */
s32 DWCi_AC_WaitHostId(void *);                    /* extern */
s32 DWCi_AC_StartSocket(void *);                    /* extern */
M2C_UNK DWCi_NetCheck_Abort();                      /* extern */
M2C_UNK DWCi_NetCheck_Destroy();                      /* extern */

s32 DWCi_AC_ProcessConnected(void) {
    s32 var_r5;
    u32 temp_r0;
    void *temp_r4;

    var_r5  = DWCi_AC_GetState();
    temp_r4 = DWCi_AC_GetWork(0x10);
    if (WCM_GetPhase() == 9) {
        temp_r0 = var_r5 - 0xA;
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                var_r5 = DWCi_AC_StartSocket(temp_r4);
                break;
            case 2:                                     /* switch 1 */
                var_r5 = DWCi_AC_WaitHostId(temp_r4);
                break;
            case 3:                                     /* switch 1 */
                var_r5 = DWCi_AC_StartNetCheck();
                break;
            case 4:                                     /* switch 1 */
                var_r5 = DWCi_AC_WaitNetCheck(temp_r4);
                break;
            case 5:                                     /* switch 1 */
                var_r5 = DWCi_AC_FinishConnect(temp_r4);
                break;
            case 1:                                     /* switch 1 */
                var_r5 = DWCi_AC_CleanupFailedAp();
                break;
        }
    } else {
        switch (var_r5) {                           /* switch 2; irregular */
            case 15:                                    /* switch 2 */
                var_r5 = DWCi_AC_FinishConnect(temp_r4);
                break;
            case 11:                                    /* switch 2 */
                var_r5 = DWCi_AC_CleanupFailedAp();
                break;
            case 14:                                    /* switch 2 */
                DWCi_NetCheck_Abort();
                DWCi_NetCheck_Destroy();
            /* fallthrough */
            default:                                    /* switch 2 */
                var_r5                                                                    = 0xB;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 2;
                break;
        }
    }
    return var_r5;
}
