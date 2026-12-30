/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WCM_EndSearchAsync();
s32 WCM_BeginSearchAsync();

void WCM_SearchAsync(s32 bssid, s32 essid) {
    if ((bssid == 0) || (essid == 0)) {
        WCM_EndSearchAsync();
        return;
    }
    WCM_BeginSearchAsync();
}
