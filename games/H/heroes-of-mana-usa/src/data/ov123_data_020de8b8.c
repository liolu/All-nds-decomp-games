/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStream_EmptyHookA[];
extern u8 WifiSetupStream_ReturnZeroA[];
extern u8 WifiSetupStream_EmptyHookC[];
extern u8 WifiSetupStream_ReturnZeroB[];
extern u8 WifiSetupStream_DeletingDtorB[];
extern u8 WifiSetupStream_DeletingDtorC[];
extern u8 WifiSetupStream_EmptyHookE[];

u32 data_ov123_020de8b8[11] = {(u32) &WifiSetupStream_EmptyHookA,
                               (u32) &WifiSetupStream_DeletingDtorB,
                               0x00000000,
                               0x00000000,
                               (u32) &WifiSetupStream_EmptyHookE,
                               (u32) &WifiSetupStream_DeletingDtorC,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               0x00000000,
                               0x00000000};
