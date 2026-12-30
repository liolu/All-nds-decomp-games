#include "m2c.h"

M2C_UNK WifiSetupScore_Dtor(s32);                   /* extern */

s32 WifiSetupRecord_Dtor(s32 arg0) {
    WifiSetupScore_Dtor(arg0 + 0x48);
    WifiSetupScore_Dtor(arg0 + 0x30);
    return arg0;
}
