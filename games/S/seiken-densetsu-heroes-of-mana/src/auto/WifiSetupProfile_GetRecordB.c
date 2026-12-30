#include "m2c.h"

s32 WifiSetupProfile_GetRecordB(s32 profile, s32 recordIndex) {
    return (recordIndex * 0x60) + (profile + 0x39C);
}
