#include "m2c.h"

s32 WifiSetupProfile_GetRecordA(s32 self, s32 index) {
    return (index * 0x60) + (self + 0x1BC);
}
