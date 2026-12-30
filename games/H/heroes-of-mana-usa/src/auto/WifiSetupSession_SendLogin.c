#include "m2c.h"

s32 STD_GetStringLength();                          /* extern */
M2C_UNK STD_CopyLString(void *, s32, s32);            /* extern */
s32 WifiSetupDwcError_IsSet();                          /* extern */
M2C_UNK WifiSetupSsl_SetRecvCallback(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK WifiSetupSsl_Send(void *, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupSession_GetToken();                          /* extern */
extern void *data_ov123_020e4770;
extern M2C_UNK data_ov123_020e4784;
extern M2C_UNK WifiSetupSession_HandleLoginReply;

void WifiSetupSession_SendLogin(void) {
    s32 *temp_r4;
    s32 temp_r0;
    void *temp_r5;

    if (WifiSetupDwcError_IsSet() != 0) {
        return;
    }
    temp_r4                      = M2C_FIELD(&data_ov123_020e4784, s32 **, 8);
    M2C_FIELD(temp_r4, s32 *, 0) = 3;
    temp_r5                      = ((void *) ((u8 *) temp_r4 + 0xBDC));
    WifiSetupSession_GetToken();
    temp_r0                          = STD_GetStringLength();
    M2C_FIELD(temp_r5, s32 *, 8)     = 0xD3;
    M2C_FIELD(temp_r5, s32 *, 4)     = 0x44535359;
    M2C_FIELD(temp_r4, s32 *, 0xBDC) = (s32) (temp_r0 + 0x19);
    M2C_FIELD(temp_r5, s32 *, 0x10)  = (s32) M2C_FIELD(&data_ov123_020e4784, s32 *, 4);
    M2C_FIELD(temp_r5, s32 *, 0xC)   = 0;
    M2C_FIELD(temp_r5, s32 *, 0x14)  = (s32) M2C_FIELD(data_ov123_020e4770, s32 *, 0xDF0);
    STD_CopyLString(temp_r5 + 0x18, WifiSetupSession_GetToken(), 0x12D);
    WifiSetupSsl_SetRecvCallback(&WifiSetupSession_HandleLoginReply, 0);
    WifiSetupSsl_Send(temp_r5, 0, 0);
}
