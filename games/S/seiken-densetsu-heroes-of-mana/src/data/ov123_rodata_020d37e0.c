/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupNet_SetWepKey[];
extern u8 WifiSetupNet_SetSsid[];

const u32 sTextEntryConfirmFuncs[2] = {(u32) &WifiSetupNet_SetSsid, (u32) &WifiSetupNet_SetWepKey};
const u32 sTextEntryColumnX[4]      = {0x35261708, 0x71625344, 0xAD9E8F80, 0xE9DACBBC};
