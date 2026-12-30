#include "m2c.h"

s32 WifiSetupSsl_AuthCallback(s32 verifyResult) {
    return verifyResult & ~0x8000;
}
