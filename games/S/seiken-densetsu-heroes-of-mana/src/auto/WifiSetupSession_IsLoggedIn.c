#include "m2c.h"

extern M2C_UNK sSession;

s32 WifiSetupSession_IsLoggedIn(void) {
    s32 loggedIn;

    if (M2C_FIELD(&sSession, s32 **, 8) != NULL) {
        if (*M2C_FIELD(&sSession, s32 **, 8) == 4) {
            loggedIn = 1;
        } else {
            loggedIn = 0;
        }
        return loggedIn;
    }
    return 0;
}
