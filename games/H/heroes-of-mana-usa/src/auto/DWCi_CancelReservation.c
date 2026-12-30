/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */
s32 DWCi_SendMatchCommand(M2C_UNK, M2C_UNK, s32, u16, s32, s32); /* extern */

s32 DWCi_CancelReservation(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4_2 = DWCi_GetMatchWork();
    temp_r4 =
        DWCi_SendMatchCommand(5, arg0, M2C_FIELD(temp_r4_2, s32 *, 0x24), M2C_FIELD(DWCi_GetMatchWork(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x204) = 0;
    return temp_r4;
}
