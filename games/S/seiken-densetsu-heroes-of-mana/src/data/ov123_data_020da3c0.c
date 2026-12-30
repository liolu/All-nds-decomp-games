/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStream_ReturnZeroA[];
extern u8 WifiSetupStream_EmptyHookC[];
extern u8 WifiSetupStream_ReturnZeroB[];
extern u8 WifiSetupScore_DeletingDtorThunk[];
extern u8 WifiSetupScore_DeserializeThunk[];
extern u8 WifiSetupScore_DtorThunk[];
extern u8 WifiSetupRankEntry_Dtor[];
extern u8 WifiSetupRankEntry_DeletingDtor[];
extern u8 WifiSetupRankEntry_Serialize[];
extern u8 WifiSetupRankEntry_Deserialize[];
extern u8 WifiSetupRankEntry_GetId[];
extern u8 WifiSetupRankEntry_GetValue0C[];
extern u8 WifiSetupRankEntry_IsFlagSet[];
extern u8 WifiSetupRankEntry_GetDate[];
extern u8 WifiSetupRankEntry_GetScoreA[];
extern u8 WifiSetupRankEntry_GetScoreB[];
extern u8 WifiSetupRankEntry_Empty[];

u32 data_ov123_020da3c0[8]  = {(u32) &WifiSetupScore_DtorThunk,
                               (u32) &WifiSetupScore_DeletingDtorThunk,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               (u32) &WifiSetupScore_DeserializeThunk,
                               0x00000000,
                               0x00000000};
u32 data_ov123_020da3e0[13] = {(u32) &WifiSetupRankEntry_Dtor,
                               (u32) &WifiSetupRankEntry_DeletingDtor,
                               (u32) &WifiSetupRankEntry_Serialize,
                               (u32) &WifiSetupRankEntry_Deserialize,
                               (u32) &WifiSetupRankEntry_GetId,
                               (u32) &WifiSetupRankEntry_GetValue0C,
                               (u32) &WifiSetupRankEntry_IsFlagSet,
                               (u32) &WifiSetupRankEntry_GetDate,
                               (u32) &WifiSetupRankEntry_GetScoreA,
                               (u32) &WifiSetupRankEntry_GetScoreB,
                               (u32) &WifiSetupRankEntry_Empty,
                               0x00000000,
                               0x00000000};
