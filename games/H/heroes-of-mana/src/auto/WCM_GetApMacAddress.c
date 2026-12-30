/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_DisableInterrupts();                            /* extern */
M2C_UNK OS_RestoreInterrupts(M2C_UNK);                            /* extern */
void *WCMi_GetSystemWork();                        /* extern */

void *WCM_GetApMacAddress(void) {
    s32 hunt_t;
    void *temp_r4;
    void *var_r5;

    var_r5  = NULL;
    temp_r4 = WCMi_GetSystemWork();
    hunt_t  = OS_DisableInterrupts();
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x2260) == 9) && (M2C_FIELD(temp_r4, u8 *, 0x226B) == 0)) {
        var_r5 = temp_r4 + 0x2144;
    }
    OS_RestoreInterrupts(hunt_t);
    return var_r5;
}
