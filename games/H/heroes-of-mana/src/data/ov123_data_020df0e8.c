/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStream_ReturnZeroA[];
extern u8 WifiSetupStream_EmptyHookC[];
extern u8 WifiSetupStream_ReturnZeroB[];
extern u8 WifiSetupStream_DeletingDtorC[];
extern u8 WifiSetupStream_EmptyHookE[];
extern u8 WifiSetupSequencer_Dtor[];
extern u8 WifiSetupSequencer_DeletingDtor[];
extern u8 WifiSetupPlatform_GetRoot[];
extern u8 WifiSetupPlatform_Dtor[];
extern u8 WifiSetupPlatform_DeletingDtor[];
extern u8 WifiSetupPlatform_Init[];
extern u8 WifiSetupPlatform_Empty[];
extern u8 WifiSetupPlatform_HandleDwcError[];
extern u8 WifiSetupPlatform_RunUtility[];
extern u8 WifiSetupPlatform_GetLinkLevel[];
extern u8 WifiSetupPlatform_GetErrorType[];
extern u8 WifiSetupPlatform_GetErrorCode[];
extern u8 WifiSetupPlatform_ClearError[];
extern u8 WifiSetupPlatform_Create[];
extern u8 WifiSetupPlatform_GetName[];

u32 data_ov123_020df0e8[4]  = {(u32) &WifiSetupSequencer_Dtor, (u32) &WifiSetupSequencer_DeletingDtor, 0x00000000, 0x00000000};
u32 data_ov123_020df0f8[11] = {(u32) &WifiSetupPlatform_GetName,
                               (u32) &WifiSetupPlatform_Create,
                               0x00000000,
                               0x00000000,
                               (u32) &WifiSetupStream_EmptyHookE,
                               (u32) &WifiSetupStream_DeletingDtorC,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               0x00000000,
                               0x00000000};
u32 data_ov123_020df124[15] = {(u32) &WifiSetupPlatform_Dtor,
                               (u32) &WifiSetupPlatform_DeletingDtor,
                               (u32) &WifiSetupPlatform_GetRoot,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               (u32) &WifiSetupPlatform_Init,
                               (u32) &WifiSetupPlatform_Empty,
                               (u32) &WifiSetupPlatform_HandleDwcError,
                               (u32) &WifiSetupPlatform_RunUtility,
                               (u32) &WifiSetupPlatform_GetLinkLevel,
                               (u32) &WifiSetupPlatform_GetErrorType,
                               (u32) &WifiSetupPlatform_GetErrorCode,
                               (u32) &WifiSetupPlatform_ClearError,
                               0x00000000,
                               0x00000000};
