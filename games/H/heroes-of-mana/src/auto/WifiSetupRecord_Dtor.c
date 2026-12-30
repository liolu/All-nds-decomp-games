#include "m2c.h"

s32 WifiSetupScore_Dtor(s32);

s32 WifiSetupRecord_Dtor(s32 record) {
    WifiSetupScore_Dtor(record + 0x48);
    WifiSetupScore_Dtor(record + 0x30);
    return record;
}
