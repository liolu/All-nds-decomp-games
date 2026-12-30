/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupStream_ReturnZeroA[];
extern u8 WifiSetupStream_EmptyHookC[];
extern u8 WifiSetupStream_ReturnZeroB[];
extern u8 WifiSetupProfile_DeletingDtorThunk[];
extern u8 WifiSetupProfile_DeserializeThunk[];
extern u8 WifiSetupProfile_DtorThunk[];

u32 data_ov123_020df02c[8] = {(u32) &WifiSetupProfile_DtorThunk,
                              (u32) &WifiSetupProfile_DeletingDtorThunk,
                              (u32) &WifiSetupStream_ReturnZeroB,
                              (u32) &WifiSetupStream_EmptyHookC,
                              (u32) &WifiSetupStream_ReturnZeroA,
                              (u32) &WifiSetupProfile_DeserializeThunk,
                              0x00000000,
                              0x00000000};
