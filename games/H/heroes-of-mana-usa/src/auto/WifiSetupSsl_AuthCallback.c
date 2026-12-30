#include "m2c.h"

s32 WifiSetupSsl_AuthCallback(s32 arg0) {
    return arg0 & ~0x8000;
}
