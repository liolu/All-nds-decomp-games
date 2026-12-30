/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WCM_EndSearchAsync();                      /* extern */
M2C_UNK WCM_BeginSearchAsync();                      /* extern */

void WCM_SearchAsync(s32 arg0, s32 arg1) {
    if ((arg0 == 0) || (arg1 == 0)) {
        WCM_EndSearchAsync();
        return;
    }
    WCM_BeginSearchAsync();
}
