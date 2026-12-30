/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 DWC_AC_GetApType();
s32 DWCi_SetError(s32, s32);
s32 DWCi_CheckDisconnected();
s32 DWC_CleanupInet();
s32 DWC_ProcessInet();

s32 DWC_UpdateConnection(void) {
    u32 apType;

    DWC_ProcessInet();
    if (DWCi_CheckDisconnected() != 0) {
        apType = DWC_AC_GetApType();
        if (apType > 0x63U) {
            apType = 0x63;
        }
        DWCi_SetError(8, 0xFFFF2D10 - apType);
        DWC_CleanupInet();
        return 1;
    }
    return 0;
}
