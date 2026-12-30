/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupNet_FormatDns2[];
extern u8 WifiSetupNet_FormatDns1[];
extern u8 WifiSetupNet_FormatGateway[];
extern u8 WifiSetupNet_FormatMask[];
extern u8 WifiSetupNet_FormatIp[];

const u32 sAddressDigitRect[2]      = {0x00290000, 0x00000000};
const u32 sAddressDigitX[3]         = {0x5A493D31, 0x8F837266, 0xC4B8AC9B};
const u32 sAddressEntryFuncTable[5] = {(u32) &WifiSetupNet_FormatIp, (u32) &WifiSetupNet_FormatMask,
                                       (u32) &WifiSetupNet_FormatGateway, (u32) &WifiSetupNet_FormatDns1,
                                       (u32) &WifiSetupNet_FormatDns2};
