#include "m2c.h"

s32 WifiSetupProfile_GetEntry(s32 self, s32 index) {
    return (index * 0x4C) + (self + 0x40);
}
