#include "m2c.h"
#include "ov123_state.h"

u32 DWCi_AC_GetState();

u8 DWC_AC_GetApType(void) {
    u32 state;
    u8 apType2;

    apType2 = 0xFF;
    if (((u8 *) sAcParam) == NULL) {
        return 0xFFU;
    }
    state = DWCi_AC_GetState();
    if ((state >= 0xAU) && (state <= 0x10U)) {
        apType2 = sAcParam->apType;
    }
    return apType2;
}
