#include "m2c.h"

s32 WifiSetupScore_Dtor(s32);

s32 WifiSetupRankEntry_Dtor(s32 entry) {
    WifiSetupScore_Dtor(entry + 0x34);
    WifiSetupScore_Dtor(entry + 0x1C);
    return entry;
}
