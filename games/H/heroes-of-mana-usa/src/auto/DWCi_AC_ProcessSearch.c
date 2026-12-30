/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WCM_GetPhase(void);
s32 DWCi_AC_GetState(void);
s32 DWCi_AC_GetWork(s32);
s32 DWCi_AC_SelectAp(s32, s32);
s32 DWCi_AC_ProbeHiddenChannels(s32);
s32 DWCi_AC_RecheckAps(s32);
s32 DWCi_AC_ScanChannels(s32);
s32 DWCi_AC_StartScan(s32);

s32 DWCi_AC_ProcessSearch(void) {
    s32 a;
    s32 v;
    s32 t;
    a = DWCi_AC_GetWork(0x10);
    v = DWCi_AC_GetState();
    t = WCM_GetPhase();
    if (v == 2 && t == 3) {
        v = DWCi_AC_StartScan(a);
    } else if (v == 6) {
        v = DWCi_AC_SelectAp(a, v);
    } else if (t == 3 || t == 6) {
        v = DWCi_AC_SelectAp(a, v);
        if (v != 7) {
            if (v == 3) {
                v = DWCi_AC_ScanChannels(a);
            } else if (v == 4) {
                v = DWCi_AC_RecheckAps(a);
            } else if (v == 5) {
                v = DWCi_AC_ProbeHiddenChannels(a);
            }
        }
    }
    return v;
}
