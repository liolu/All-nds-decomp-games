#include "m2c.h"
s32 WCM_GetPhase(void);
u8 *DWCi_AC_GetWork(s32);
void DWCi_AC_MakeSsidList(s32);
s32 WCM_StartupAsync(s32 *, void *);
void DWCi_AC_SetError(s32);
void DWCi_AC_WcmCallback(void);
s32 DWCi_AC_Startup(void) {
    s32 a[4];
    s32 r = WCM_GetPhase();
    u8 *o = DWCi_AC_GetWork(0x10);
    if (r == 1) {
        a[0] = o[0xd0a];
        a[1] = 0;
        a[2] = 0;
        a[3] = 0;
        DWCi_AC_MakeSsidList(0);
        r = WCM_StartupAsync(a, DWCi_AC_WcmCallback);
        if (r == 1 || r >= 4) {
            DWCi_AC_SetError(1);
            return 0x11;
        }
    } else {
        return 1;
    }
    return 2;
}
