#include "m2c.h"
u8 *DWCi_GetMatchWork(void);
void DWCi_SetMatchState(s32);
s32 DWCi_UpdateServerListAsync(s32);
s32 DWCi_HandleSBError(void);
s32 DWCi_SendReservationRequest(s32, s32);
s32 DWCi_HandleMatchCommandError(void);
void DWCi_RestartMatching(s32);
s32 DWCi_RestartWithPendingServer(void) {
    s32 r;
    DWCi_GetMatchWork()[0x17]             = 0;
    *(s32 *) (DWCi_GetMatchWork() + 0x20) = 0;
    DWCi_GetMatchWork()[0x1a8]            = 0;
    if (*(s32 *) (DWCi_GetMatchWork() + 0x208) != 0) {
        if (DWCi_GetMatchWork()[0x15] == 0) {
            DWCi_SetMatchState(3);
            r = DWCi_UpdateServerListAsync(0);
            if (DWCi_HandleSBError() != 0) {
                return r;
            }
        } else if (DWCi_GetMatchWork()[0x15] == 1) {
            DWCi_SetMatchState(4);
            r = DWCi_SendReservationRequest(*(s32 *) (DWCi_GetMatchWork() + 0x208), 0);
            if (DWCi_HandleMatchCommandError() != 0) {
                return r;
            }
        }
    } else {
        DWCi_RestartMatching(1);
    }
    return 0;
}
