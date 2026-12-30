#include "m2c.h"

s32 WifiSetupProfile_GetRecordB(s32 arg0, s32 arg1) {
    return (arg1 * 0x60) + (arg0 + 0x39C);
}
