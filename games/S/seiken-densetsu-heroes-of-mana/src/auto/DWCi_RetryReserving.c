/* compiler: 1.2/sp3 */
#include "m2c.h"
s64 OS_GetTick(void);
void DWCi_SetMatchState(s32);
u8 *DWCi_GetMatchWork(void);
s32 DWCi_HandleSBError(void);
void DWCi_SendReservationToNextFriend(s32, s32, s32);
s32 DWCi_HandleMatchCommandError(void);
void DWCi_UpdateServerListAsync(s32);
void DWCi_StopMatching(s32, s32);
s32 DWCi_RetryReserving(s32 profileId) {
    u8 *work;

    *(s32 *) (DWCi_GetMatchWork() + 0x208) = 0;
    *(s32 *) (DWCi_GetMatchWork() + 0x204) = 0;
    *(u8 *) (DWCi_GetMatchWork() + 0x1A7)  = 0;
    work                                   = DWCi_GetMatchWork();
    *(s64 *) (work + 0x1CC)                = OS_GetTick();
    if (DWCi_GetMatchWork()[0x15] == 0) {
        DWCi_SetMatchState(3);
        DWCi_UpdateServerListAsync(0);
        if (DWCi_HandleSBError() != 0) {
            return 0;
        }
    } else if (DWCi_GetMatchWork()[0x15] == 1) {
        DWCi_SendReservationToNextFriend(0, 0, profileId);
        if (DWCi_HandleMatchCommandError() != 0) {
            return 0;
        }
    } else if (DWCi_GetMatchWork()[0x15] == 3) {
        DWCi_StopMatching(6, 0xFFFEC5E6);
        return 0;
    }
    return 1;
}
