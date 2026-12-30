#include "m2c.h"

s32 WifiSetupSsl_IsIdle();
s32 WifiSetupSession_ConnectServer();
s32 WifiSetupSession_RequestToken();
s32 WifiSetupSession_HasToken();
extern M2C_UNK sSession;

s32 WifiSetupSession_EnsureLogin(void) {
    s32 loggedIn;
    u32 state;

    if (M2C_FIELD(&sSession, u32 **, 8) != NULL) {
        state = *M2C_FIELD(&sSession, u32 **, 8);
        switch (state) {
            case 1:
            case 2:
            case 3:
            case 4:
                break;
            default:
                break;
            case 0:
                if (WifiSetupSession_HasToken() != 0) {
                    WifiSetupSession_ConnectServer();
                } else {
                    WifiSetupSession_RequestToken();
                }
                break;
            case 5:
                if (WifiSetupSsl_IsIdle() != 0) {
                    *M2C_FIELD(&sSession, u32 **, 8) = 0;
                }
                break;
        }
        if (*M2C_FIELD(&sSession, u32 **, 8) == 4) {
            loggedIn = 1;
        } else {
            loggedIn = 0;
        }
        return loggedIn;
    }
    return 0;
}
