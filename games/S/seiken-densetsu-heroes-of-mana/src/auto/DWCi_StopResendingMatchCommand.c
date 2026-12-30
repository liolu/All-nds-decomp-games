/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */

void DWCi_StopResendingMatchCommand(void) {
    M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x3CC) = 0xFF;
    M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x3CD) = 0;
}
