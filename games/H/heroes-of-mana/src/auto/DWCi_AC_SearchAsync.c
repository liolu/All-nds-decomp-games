/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WCM_SearchAsync(s32, s32, s32);
extern M2C_UNK data_ov123_020d5058;

void DWCi_AC_SearchAsync(s32 ssid, s32 bssid, s32 channel, s32 option) {
    s32 ch;

    ch = channel;
    if (ch > 0xC) {
        ch = 0xC;
    }
    WCM_SearchAsync(ssid, bssid, option | *(s32 *) ((u8 *) &data_ov123_020d5058 + (ch * 4)));
}
