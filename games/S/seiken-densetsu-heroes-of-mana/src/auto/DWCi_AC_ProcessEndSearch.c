/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 WCM_GetPhase();
s32 WCM_TerminateAsync();
s32 WCM_DisconnectAsync();
s32 WCM_EndSearchAsync();
s32 DWCi_AC_SetError(s32);
void *DWCi_AC_GetWork(s32);
s32 DWCi_AC_StartSearchState(u8);

u8 DWCi_AC_ProcessEndSearch(void) {
    u32 phase;
    u8 state;
    void *work;

    work  = DWCi_AC_GetWork(0x10);
    state = 9;
    phase = WCM_GetPhase();
    switch (phase) {
        default:
            break;
        case 3:
            state = M2C_FIELD(work, u8 *, 0xD0E);
            if (GET_BITS(M2C_FIELD(work, u8 *, 0xD0C), 6, 2) == 1) {
                state                                                               = 7;
                M2C_FIELD((work + (M2C_FIELD(work, u8 *, 0xD13) * 4)), s8 *, 0x444) = 0;
            } else if (((u32) state >= 3U) && ((u32) state <= 5U)) {
                DWCi_AC_StartSearchState(state);
            }
            break;
        case 6:
            WCM_EndSearchAsync();
            break;
        case 9:
            WCM_DisconnectAsync();
            break;
        case 12:
            WCM_TerminateAsync();
            DWCi_AC_SetError(4);
            state = 0x11;
            break;
        case 11:
            DWCi_AC_SetError(0);
            state = 0x11;
            break;
    }
    return state;
}
