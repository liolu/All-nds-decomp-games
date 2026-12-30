#include "m2c.h"

M2C_UNK WifiSetupScore_Dtor(s32);                   /* extern */

s32 WifiSetupRankEntry_Dtor(s32 arg0) {
    WifiSetupScore_Dtor(arg0 + 0x34);
    WifiSetupScore_Dtor(arg0 + 0x1C);
    return arg0;
}
