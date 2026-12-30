#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK WifiSetupScore_Dtor(s32);                   /* extern */

s32 WifiSetupRecord_DeletingDtor(s32 arg0) {
    WifiSetupScore_Dtor(arg0 + 0x48);
    WifiSetupScore_Dtor(arg0 + 0x30);
    MSL_OperatorDelete(arg0);
    return arg0;
}
