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
extern u8 WifiSetupScore_Dtor[];
extern u8 WifiSetupScore_DeletingDtor[];
extern u8 WifiSetupScore_Serialize[];
extern u8 WifiSetupScore_Deserialize[];
extern u8 WifiSetupScore_GetId[];
extern u8 WifiSetupScore_GetRank[];
extern u8 WifiSetupScore_GetValue10[];
extern u8 WifiSetupScore_GetTitle[];
extern u8 WifiSetupScore_Empty[];
extern u8 WifiSetupScore_DeletingDtorThunk[];
extern u8 WifiSetupScore_DeserializeThunk[];
extern u8 WifiSetupScore_DtorThunk[];

u32 data_ov123_020ded74[11] = {(u32) &WifiSetupScore_Dtor,
                               (u32) &WifiSetupScore_DeletingDtor,
                               (u32) &WifiSetupScore_Serialize,
                               (u32) &WifiSetupScore_Deserialize,
                               (u32) &WifiSetupScore_GetId,
                               (u32) &WifiSetupScore_GetRank,
                               (u32) &WifiSetupScore_GetValue10,
                               (u32) &WifiSetupScore_GetTitle,
                               (u32) &WifiSetupScore_Empty,
                               0x00000000,
                               0x00000000};
u32 data_ov123_020deda0[28] = {(u32) &WifiSetupScore_DtorThunk,
                               (u32) &WifiSetupScore_DeletingDtorThunk,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               (u32) &WifiSetupScore_DeserializeThunk,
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
