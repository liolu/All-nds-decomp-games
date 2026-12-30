#include "m2c.h"
#include "ov123_state.h"

s32 STD_GetStringLength();
s32 STD_CopyLString(void *, s32, s32);
s32 WifiSetupDwcError_IsSet();
s32 WifiSetupSsl_SetRecvCallback(s32 *, s32);
s32 WifiSetupSsl_Send(void *, s32, s32);
s32 WifiSetupSession_GetToken();
extern s32 WifiSetupSession_HandleLoginReply;

void WifiSetupSession_SendLogin(void) {
    s32 *session;
    s32 tokenLength;
    void *packet;

    if (WifiSetupDwcError_IsSet() != 0) {
        return;
    }
    session                      = (void *) sSession.work;
    M2C_FIELD(session, s32 *, 0) = 3;
    packet                       = (void *) ((u8 *) session + 0xBDC);
    WifiSetupSession_GetToken();
    tokenLength                      = STD_GetStringLength();
    M2C_FIELD(packet, s32 *, 8)      = 0xD3;
    M2C_FIELD(packet, s32 *, 4)      = 0x44535359;
    M2C_FIELD(session, s32 *, 0xBDC) = tokenLength + 0x19;
    M2C_FIELD(packet, s32 *, 0x10)   = sSession.productId;
    M2C_FIELD(packet, s32 *, 0xC)    = 0;
    M2C_FIELD(packet, s32 *, 0x14)   = sServer->unk_DF0;
    STD_CopyLString(packet + 0x18, WifiSetupSession_GetToken(), 0x12D);
    WifiSetupSsl_SetRecvCallback(&WifiSetupSession_HandleLoginReply, 0);
    WifiSetupSsl_Send(packet, 0, 0);
}
