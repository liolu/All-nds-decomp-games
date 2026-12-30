/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_SetConnectedApInfo(u8);

s32 DWCi_AC_FinishConnect(void *work) {
    DWCi_AC_SetConnectedApInfo(M2C_FIELD(work, u8 *, 0xD0D));
    return 0x10;
}
