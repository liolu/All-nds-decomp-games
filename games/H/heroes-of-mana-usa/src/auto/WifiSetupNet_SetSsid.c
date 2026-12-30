/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuCopy8(s32, void *, s32);
extern NetData *sNetData;

void WifiSetupNet_SetSsid(s32 ssid) {
    MI_CpuCopy8(ssid, ((u8 *) sNetData) + 0x440, 0x20);
    sNetData->unk_4E7 = 0;
}
