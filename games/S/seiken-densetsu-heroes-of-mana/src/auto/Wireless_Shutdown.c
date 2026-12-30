#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK Wireless_ClearVideo();                      /* extern */
M2C_UNK Wireless_FreeBuffers();                      /* extern */
extern s32 data_ov000_0204d460;

void Wireless_Shutdown(void) {
    data_ov000_0204d460 = 0;
    Wireless_FreeBuffers();
    Wireless_ClearVideo();
    GX_SetBankForBG(1);
}
