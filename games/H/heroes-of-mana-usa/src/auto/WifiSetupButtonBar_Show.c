/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_GetTransition(M2C_UNK, s32 *);        /* extern */

void WifiSetupButtonBar_Show(M2C_UNK arg0) {
    s32 sp0;

    WifiSetupApp_GetTransition(0, &sp0);
    if (sp0 != 1) {
        return;
    }
    WifiSetupButtonBar_Create(arg0);
}
