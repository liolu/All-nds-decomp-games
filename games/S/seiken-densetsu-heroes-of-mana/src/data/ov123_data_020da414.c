/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStream_ReturnZeroA[];
extern u8 WifiSetupStream_EmptyHookC[];
extern u8 WifiSetupStream_ReturnZeroB[];
extern u8 WifiSetupRankEntry_DeletingDtorThunk[];
extern u8 WifiSetupRankEntry_DeserializeThunk[];
extern u8 WifiSetupRankEntry_DtorThunk[];
extern u8 WifiSetupRecord_Dtor[];
extern u8 WifiSetupRecord_DeletingDtor[];
extern u8 WifiSetupRecord_Serialize[];
extern u8 WifiSetupRecord_Deserialize[];
extern u8 WifiSetupRecord_IsValid[];
extern u8 WifiSetupRecord_FillFromSave[];
extern u8 WifiSetupRecord_GetScoreA[];
extern u8 WifiSetupRecord_GetScoreB[];
extern u8 WifiSetupRecord_Empty[];

u32 data_ov123_020da414[8]  = {(u32) &WifiSetupRankEntry_DtorThunk,
                               (u32) &WifiSetupRankEntry_DeletingDtorThunk,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               (u32) &WifiSetupRankEntry_DeserializeThunk,
                               0x00000000,
                               0x00000000};
u32 data_ov123_020da434[11] = {(u32) &WifiSetupRecord_Dtor,
                               (u32) &WifiSetupRecord_DeletingDtor,
                               (u32) &WifiSetupRecord_Serialize,
                               (u32) &WifiSetupRecord_Deserialize,
                               (u32) &WifiSetupRecord_IsValid,
                               (u32) &WifiSetupRecord_FillFromSave,
                               (u32) &WifiSetupRecord_GetScoreA,
                               (u32) &WifiSetupRecord_GetScoreB,
                               (u32) &WifiSetupRecord_Empty,
                               0x00000000,
                               0x00000000};
