#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK __cxa_vec_cleanup(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK WifiSetupEntry_Dtor;

s32 WifiSetupEntryList_DeletingDtor(s32 arg0) {
    __cxa_vec_cleanup(arg0 + 8, 5, 0x28, &WifiSetupEntry_Dtor);
    MSL_OperatorDelete(arg0);
    return arg0;
}
