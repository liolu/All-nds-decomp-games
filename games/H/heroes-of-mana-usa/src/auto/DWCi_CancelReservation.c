/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();
s32 DWCi_SendMatchCommand(s32, s32, s32, u16, s32, s32);

s32 DWCi_CancelReservation(s32 profileId) {
    s32 result;
    void *work;

    work = DWCi_GetMatchWork();
    result =
        DWCi_SendMatchCommand(5, profileId, M2C_FIELD(work, s32 *, 0x24), M2C_FIELD(DWCi_GetMatchWork(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x204) = 0;
    return result;
}
