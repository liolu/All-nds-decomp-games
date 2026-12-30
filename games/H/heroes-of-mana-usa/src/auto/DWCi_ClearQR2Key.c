/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK qr2_send_statechanged(s32);                   /* extern */
void *DWCi_GetMatchWork();                        /* extern */

void DWCi_ClearQR2Key(void) {
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) {
        return;
    }
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x14) = 0;
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x16) = 0;
    qr2_send_statechanged(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x10));
}
