/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupNet_SetDns2[];
extern u8 WifiSetupNet_SetDns1[];
extern u8 WifiSetupNet_SetGateway[];
extern u8 WifiSetupNet_SetMask[];
extern u8 WifiSetupNet_SetIp[];

const u32 data_ov123_020d7fac[5] = {(u32) &WifiSetupNet_SetIp, (u32) &WifiSetupNet_SetMask, (u32) &WifiSetupNet_SetGateway,
                                    (u32) &WifiSetupNet_SetDns1, (u32) &WifiSetupNet_SetDns2};
