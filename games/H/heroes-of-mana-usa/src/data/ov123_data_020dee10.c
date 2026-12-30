/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStream_ReturnZeroA[];
extern u8 WifiSetupStream_EmptyHookC[];
extern u8 WifiSetupStream_ReturnZeroB[];
extern u8 WifiSetupStream_DeletingDtorA[];
extern u8 WifiSetupStream_EmptyHookD[];
extern u8 WifiSetupStream_DeletingDtorC[];
extern u8 WifiSetupStream_EmptyHookE[];
extern u8 WifiSetupSerial_DeletingDtor[];
extern u8 WifiSetupSerial_Empty[];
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
extern u8 WifiSetupRankEntry_DeletingDtorThunk[];
extern u8 WifiSetupRankEntry_DeserializeThunk[];
extern u8 WifiSetupRankEntry_DtorThunk[];

u32 data_ov123_020dee10[13] = {(u32) &WifiSetupRankEntry_Dtor,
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
u32 data_ov123_020dee44[28] = {(u32) &WifiSetupRankEntry_DtorThunk,
                               (u32) &WifiSetupRankEntry_DeletingDtorThunk,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               (u32) &WifiSetupRankEntry_DeserializeThunk,
                               0x00000000,
                               0x00000000,
                               (u32) &WifiSetupSerial_Empty,
                               (u32) &WifiSetupSerial_DeletingDtor,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &WifiSetupStream_EmptyHookE,
                               (u32) &WifiSetupStream_DeletingDtorC,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               0x00000000,
                               0x00000000,
                               (u32) &WifiSetupStream_EmptyHookD,
                               (u32) &WifiSetupStream_DeletingDtorA,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               0x00000000,
                               0x00000000,
                               0x00000000};
