/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_AC_SetConnectedApInfo(u8);                    /* extern */

s32 DWCi_AC_FinishConnect(void *arg0) {
    DWCi_AC_SetConnectedApInfo(M2C_FIELD(arg0, u8 *, 0xD0D));
    return 0x10;
}
