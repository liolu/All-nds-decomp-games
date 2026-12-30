#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupDwcError_IsSet();
s32 WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupSsl_IsIdle();
s32 WifiSetupSsl_Connect(s32 *, u16, s32 *);
s32 WifiSetupSession_IsValidHostname(s32);
extern ServerPortConfig data_ov123_020de830;
extern M2C_UNK kSquareEnixHost;
extern s32 WifiSetupSession_SendLogin;

void WifiSetupSession_ConnectServer(void) {
    s32 *hostname;
    u16 port;

    hostname = &kSquareEnixHost;
    port     = 0xD68F;
    if (M2C_FIELD(&sSession, s32 *, 4) == 0) {
        WifiSetupDwcError_Set(9, -2);
        return;
    }
    if (M2C_FIELD(&sSession, s32 *, 0xC) == 2) {
        if (((void *) data_ov123_020de830.unk_4) != NULL) {
            WifiSetupDwcError_Set(9, -2);
            return;
        }
        if (WifiSetupSession_IsValidHostname(M2C_FIELD(&sSession, s32 **, 8) + 3) != 0) {
            hostname = M2C_FIELD(&sSession, s32 **, 8) + 3;
        }
        if (M2C_FIELD(&sSession, u16 *, 0) != 0) {
            WifiSetupDwcError_Set(9, -2);
            return;
        }
        goto block_13;
    }
    hostname = (void *) data_ov123_020de830.unk_4;
    if (hostname == NULL) {
        WifiSetupDwcError_Set(9, -2);
        return;
    }
    port = M2C_FIELD(&sSession, u16 *, 0);
    if (port == 0) {
        WifiSetupDwcError_Set(9, -2);
        return;
    }
block_13:
    if (WifiSetupDwcError_IsSet() != 0) {
        return;
    }
    if (WifiSetupSsl_IsIdle() == 0) {
        return;
    }
    *M2C_FIELD(&sSession, s32 **, 8) = 2;
    WifiSetupSsl_Connect(hostname, port, &WifiSetupSession_SendLogin);
}
