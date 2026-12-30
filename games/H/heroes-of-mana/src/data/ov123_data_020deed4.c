/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStream_EmptyHookA[];
extern u8 WifiSetupStream_ReturnZeroA[];
extern u8 WifiSetupStream_EmptyHookC[];
extern u8 WifiSetupStream_ReturnZeroB[];
extern u8 WifiSetupStream_DeletingDtorA[];
extern u8 WifiSetupStream_EmptyHookD[];
extern u8 WifiSetupStream_DeletingDtorB[];
extern u8 WifiSetupStream_DeletingDtorC[];
extern u8 WifiSetupStream_EmptyHookE[];
extern u8 WifiSetupSerial_DeletingDtor[];
extern u8 WifiSetupSerial_Empty[];
extern u8 WifiSetupRecord_Dtor[];
extern u8 WifiSetupRecord_DeletingDtor[];
extern u8 WifiSetupRecord_Serialize[];
extern u8 WifiSetupRecord_Deserialize[];
extern u8 WifiSetupRecord_IsValid[];
extern u8 WifiSetupRecord_FillFromSave[];
extern u8 WifiSetupRecord_GetScoreA[];
extern u8 WifiSetupRecord_GetScoreB[];
extern u8 WifiSetupRecord_Empty[];
extern u8 WifiSetupRecord_DeletingDtorThunk[];
extern u8 WifiSetupRecord_DeserializeThunk[];
extern u8 WifiSetupRecord_DtorThunk[];
extern u8 WifiSetupProfile_Dtor[];
extern u8 WifiSetupProfile_DeletingDtor[];
extern u8 WifiSetupProfile_Serialize[];
extern u8 WifiSetupProfile_Deserialize[];
extern u8 WifiSetupProfile_SetNickname[];
extern u8 WifiSetupProfile_GetName[];
extern u8 WifiSetupProfile_SetLanguage[];
extern u8 WifiSetupProfile_GetLanguage[];
extern u8 WifiSetupProfile_SetField24[];
extern u8 WifiSetupProfile_GetField24[];
extern u8 WifiSetupProfile_EmptyA[];
extern u8 WifiSetupProfile_CountAccess[];
extern u8 WifiSetupProfile_GetAccessCount[];
extern u8 WifiSetupProfile_SetDateA[];
extern u8 WifiSetupProfile_GetDateA[];
extern u8 WifiSetupProfile_GetDateC[];
extern u8 WifiSetupProfile_SetDateB[];
extern u8 WifiSetupProfile_GetDateB[];
extern u8 WifiSetupProfile_EmptyB[];
extern u8 WifiSetupProfile_GetScore[];
extern u8 WifiSetupProfile_GetEntryCount[];
extern u8 WifiSetupProfile_GetEntry[];
extern u8 WifiSetupProfile_GetRecordACount[];
extern u8 WifiSetupProfile_GetRecordA[];
extern u8 WifiSetupProfile_GetRecordBCount[];
extern u8 WifiSetupProfile_GetRecordB[];
extern u8 WifiSetupProfile_Load[];
extern u8 WifiSetupProfile_CallSlot13[];
extern u8 WifiSetupProfile_CheckAvailable[];
extern u8 WifiSetupProfile_IsAvailable[];
extern u8 WifiSetupProfile_Save[];
extern u8 WifiSetupProfile_CallSlot13B[];
extern u8 WifiSetupProfile_ResizeBuffer[];
extern u8 WifiSetupProfile_GetSize[];
extern u8 WifiSetupProfile_SaveBlock[];
extern u8 WifiSetupProfile_CallSlot13C[];
extern u8 WifiSetupProfile_ParseBuffer[];
extern u8 WifiSetupProfile_Upload[];
extern u8 WifiSetupProfile_CallSlot13D[];
extern u8 WifiSetupProfile_CallSlot20[];
extern u8 WifiSetupProfile_EmptyC[];

u32 data_ov123_020deed4[11] = {(u32) &WifiSetupRecord_Dtor,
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
u32 data_ov123_020def00[32] = {(u32) &WifiSetupRecord_DtorThunk,
                               (u32) &WifiSetupRecord_DeletingDtorThunk,
                               (u32) &WifiSetupStream_ReturnZeroB,
                               (u32) &WifiSetupStream_EmptyHookC,
                               (u32) &WifiSetupStream_ReturnZeroA,
                               (u32) &WifiSetupRecord_DeserializeThunk,
                               0x00000000,
                               0x00000000,
                               (u32) &WifiSetupStream_EmptyHookA,
                               (u32) &WifiSetupStream_DeletingDtorB,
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
u32 data_ov123_020def80[43] = {(u32) &WifiSetupProfile_Dtor,
                               (u32) &WifiSetupProfile_DeletingDtor,
                               (u32) &WifiSetupProfile_Serialize,
                               (u32) &WifiSetupProfile_Deserialize,
                               (u32) &WifiSetupProfile_SetNickname,
                               (u32) &WifiSetupProfile_GetName,
                               (u32) &WifiSetupProfile_SetLanguage,
                               (u32) &WifiSetupProfile_GetLanguage,
                               (u32) &WifiSetupProfile_SetField24,
                               (u32) &WifiSetupProfile_GetField24,
                               (u32) &WifiSetupProfile_EmptyA,
                               (u32) &WifiSetupProfile_CountAccess,
                               (u32) &WifiSetupProfile_GetAccessCount,
                               (u32) &WifiSetupProfile_SetDateA,
                               (u32) &WifiSetupProfile_GetDateA,
                               (u32) &WifiSetupProfile_GetDateC,
                               (u32) &WifiSetupProfile_SetDateB,
                               (u32) &WifiSetupProfile_GetDateB,
                               (u32) &WifiSetupProfile_EmptyB,
                               (u32) &WifiSetupProfile_GetScore,
                               (u32) &WifiSetupProfile_GetEntryCount,
                               (u32) &WifiSetupProfile_GetEntry,
                               (u32) &WifiSetupProfile_GetRecordACount,
                               (u32) &WifiSetupProfile_GetRecordA,
                               (u32) &WifiSetupProfile_GetRecordBCount,
                               (u32) &WifiSetupProfile_GetRecordB,
                               (u32) &WifiSetupProfile_Load,
                               (u32) &WifiSetupProfile_CallSlot13,
                               (u32) &WifiSetupProfile_CheckAvailable,
                               (u32) &WifiSetupProfile_IsAvailable,
                               (u32) &WifiSetupProfile_Save,
                               (u32) &WifiSetupProfile_CallSlot13B,
                               (u32) &WifiSetupProfile_ResizeBuffer,
                               (u32) &WifiSetupProfile_GetSize,
                               (u32) &WifiSetupProfile_SaveBlock,
                               (u32) &WifiSetupProfile_CallSlot13C,
                               (u32) &WifiSetupProfile_ParseBuffer,
                               (u32) &WifiSetupProfile_Upload,
                               (u32) &WifiSetupProfile_CallSlot13D,
                               (u32) &WifiSetupProfile_CallSlot20,
                               (u32) &WifiSetupProfile_EmptyC,
                               0x00000000,
                               0x00000000};
