/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 DWCi_AC_GetApTypeFromIndex();                           /* extern */
extern void *data_ov123_020dcb48;

void DWCi_AC_SetConnectedApInfo(void) {
    M2C_FIELD(data_ov123_020dcb48, s8 *, 0x17) = DWCi_AC_GetApTypeFromIndex();
}
