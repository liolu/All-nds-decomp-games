/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupInet_Dtor[];
extern u8 WifiSetupInet_DeletingDtor[];
extern u8 WifiSetupInet_Connect[];
extern u8 WifiSetupInet_Poll[];
extern u8 WifiSetupInet_IsConnected[];
extern u8 WifiSetupInet_Disconnect[];

u32 data_ov123_020df02c[8] = {(u32) &WifiSetupInet_Dtor,
                              (u32) &WifiSetupInet_DeletingDtor,
                              (u32) &WifiSetupInet_Connect,
                              (u32) &WifiSetupInet_Poll,
                              (u32) &WifiSetupInet_IsConnected,
                              (u32) &WifiSetupInet_Disconnect,
                              0x00000000,
                              0x00000000};
