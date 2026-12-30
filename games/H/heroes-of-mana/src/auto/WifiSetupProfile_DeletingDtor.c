#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK MSL_OperatorDeleteArray(s32);                         /* extern */
M2C_UNK __cxa_vec_cleanup(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK WifiSetupRankEntry_Dtor;
extern M2C_UNK WifiSetupRecord_Dtor;

void *WifiSetupProfile_DeletingDtor(void *arg0) {
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x588));
    __cxa_vec_cleanup(arg0 + 0x39C, 5, 0x60, &WifiSetupRecord_Dtor);
    __cxa_vec_cleanup(arg0 + 0x1BC, 5, 0x60, &WifiSetupRecord_Dtor);
    __cxa_vec_cleanup(arg0 + 0x40, 5, 0x4C, &WifiSetupRankEntry_Dtor);
    MSL_OperatorDelete(arg0);
    return arg0;
}
