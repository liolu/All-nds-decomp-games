/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 WCM_GetPhase();                          /* extern */
M2C_UNK WCM_TerminateAsync();                      /* extern */
M2C_UNK WCM_DisconnectAsync();                      /* extern */
M2C_UNK WCM_EndSearchAsync();                      /* extern */
M2C_UNK DWCi_AC_SetError(M2C_UNK);               /* extern */
void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */
M2C_UNK DWCi_AC_StartSearchState(u8);                    /* extern */

u8 DWCi_AC_ProcessEndSearch(void) {
    u32 temp_r0;
    u8 var_r5;
    void *temp_r4;

    temp_r4 = DWCi_AC_GetWork(0x10);
    var_r5  = 9;
    temp_r0 = WCM_GetPhase();
    switch (temp_r0) {
        default:
            break;
        case 3:
            var_r5 = M2C_FIELD(temp_r4, u8 *, 0xD0E);
            if (((u32) (M2C_FIELD(temp_r4, u8 *, 0xD0C) << 0x18) >> 0x1E) == 1) {
                var_r5                                                                    = 7;
                M2C_FIELD((temp_r4 + (M2C_FIELD(temp_r4, u8 *, 0xD13) * 4)), s8 *, 0x444) = 0;
            } else if (((u32) var_r5 >= 3U) && ((u32) var_r5 <= 5U)) {
                DWCi_AC_StartSearchState(var_r5);
            }
            break;
        case 6:
            WCM_EndSearchAsync();
            break;
        case 9:
            WCM_DisconnectAsync();
            break;
        case 12:
            WCM_TerminateAsync();
            DWCi_AC_SetError(4);
            var_r5 = 0x11;
            break;
        case 11:
            DWCi_AC_SetError(0);
            var_r5 = 0x11;
            break;
    }
    return var_r5;
}
