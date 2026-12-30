#include "m2c.h"

M2C_UNK WifiSetupCondition_Dtor(s32);                   /* extern */
M2C_UNK WifiSetupEntryList_Dtor(s32);                   /* extern */

s32 WifiSetupOffer_Dtor(s32 arg0) {
    WifiSetupEntryList_Dtor(arg0 + 0xE8);
    WifiSetupEntryList_Dtor(arg0 + 0x18);
    WifiSetupCondition_Dtor(arg0 + 4);
    return arg0;
}
