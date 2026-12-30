/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStorage_Dtor[];
extern u8 WifiSetupStorage_DeletingDtor[];
extern u8 WifiSetupStorage_Connect[];
extern u8 WifiSetupStorage_PollConnect[];
extern u8 WifiSetupStorage_Disconnect[];
extern u8 WifiSetupStorage_IsConnected[];
extern u8 WifiSetupStorage_SetTimeout[];
extern u8 WifiSetupStorage_GetTimeout[];
extern u8 WifiSetupStorage_QueryFile[];
extern u8 WifiSetupStorage_QuerySlot[];
extern u8 WifiSetupStorage_DownloadFile[];
extern u8 WifiSetupStorage_DownloadSlot[];
extern u8 WifiSetupStorage_Upload[];
extern u8 WifiSetupStorage_PollRequest[];
extern u8 WifiSetupStorage_GetResultSize[];

u32 data_ov123_020df0a4[17] = {(u32) &WifiSetupStorage_Dtor,
                               (u32) &WifiSetupStorage_DeletingDtor,
                               (u32) &WifiSetupStorage_Connect,
                               (u32) &WifiSetupStorage_PollConnect,
                               (u32) &WifiSetupStorage_Disconnect,
                               (u32) &WifiSetupStorage_IsConnected,
                               (u32) &WifiSetupStorage_SetTimeout,
                               (u32) &WifiSetupStorage_GetTimeout,
                               (u32) &WifiSetupStorage_QueryFile,
                               (u32) &WifiSetupStorage_QuerySlot,
                               (u32) &WifiSetupStorage_DownloadFile,
                               (u32) &WifiSetupStorage_DownloadSlot,
                               (u32) &WifiSetupStorage_Upload,
                               (u32) &WifiSetupStorage_PollRequest,
                               (u32) &WifiSetupStorage_GetResultSize,
                               0x00000000,
                               0x00000000};
