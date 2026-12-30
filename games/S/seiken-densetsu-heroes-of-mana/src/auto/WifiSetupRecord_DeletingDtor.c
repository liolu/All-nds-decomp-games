#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 WifiSetupScore_Dtor(s32);

s32 WifiSetupRecord_DeletingDtor(s32 record) {
    WifiSetupScore_Dtor(record + 0x48);
    WifiSetupScore_Dtor(record + 0x30);
    MSL_OperatorDelete(record);
    return record;
}
