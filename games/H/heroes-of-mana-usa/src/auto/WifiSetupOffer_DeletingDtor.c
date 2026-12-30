#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 WifiSetupCondition_Dtor(s32);
s32 WifiSetupEntryList_Dtor(s32);

s32 WifiSetupOffer_DeletingDtor(s32 self) {
    WifiSetupEntryList_Dtor(self + 0xE8);
    WifiSetupEntryList_Dtor(self + 0x18);
    WifiSetupCondition_Dtor(self + 4);
    MSL_OperatorDelete(self);
    return self;
}
