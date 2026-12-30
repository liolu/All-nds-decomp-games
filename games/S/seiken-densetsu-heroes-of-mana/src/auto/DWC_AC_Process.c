/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
s32 DWCi_AC_CompareApNamePrefix(void);
void DWCi_AC_FreeConnectWork(void);
u32 DWCi_AC_GetState(void);
void DWCi_AC_SetState(u32);
u32 DWCi_AC_ProcessConnect(void);
u32 DWCi_AC_ProcessError(void);
u32 DWCi_AC_ProcessEndSearch(void);
u32 DWCi_AC_ProcessSearch(void);
u32 DWCi_AC_Startup(void);
u32 DWCi_AC_ProcessConnected(void);

s32 DWC_AC_Process(void) {
    s32 saved;
    s32 res;
    u32 st;

    st = DWCi_AC_GetState();
    if (st == 1) {
        st = DWCi_AC_Startup();
    } else if (st < 7U) {
        saved = OS_DisableInterrupts();
        st    = DWCi_AC_ProcessSearch();
        DWCi_AC_SetState(st);
        OS_RestoreInterrupts(saved);
    } else if (st < 9U) {
        st = DWCi_AC_ProcessConnect();
    } else if (st < 0xAU) {
        st = DWCi_AC_ProcessEndSearch();
    } else if (st < 0x10U) {
        st = DWCi_AC_ProcessConnected();
    } else if (st == 0x11) {
        st = DWCi_AC_ProcessError();
    }
    DWCi_AC_SetState(st);
    if (st == 0x10) {
        res = DWCi_AC_CompareApNamePrefix();
        DWCi_AC_FreeConnectWork();
        return res;
    }
    if (st != 0x12) {
        return 0;
    }
    DWCi_AC_FreeConnectWork();
    return -1;
}
