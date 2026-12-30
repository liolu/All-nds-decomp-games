#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK MSL_OperatorDeleteArray(s32);                         /* extern */
M2C_UNK __cxa_vec_cleanup(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK WifiSetupTextPage_Dtor(void *);                /* extern */
extern M2C_UNK WifiSetupOffer_Dtor;

void *WifiSetupCatalog_DeletingDtor(void *arg0) {
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x1b54));
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x1b48));
    WifiSetupTextPage_Dtor(arg0 + 0x1134);
    __cxa_vec_cleanup(arg0 + 0x89C, 5, 0x1B8, &WifiSetupOffer_Dtor);
    __cxa_vec_cleanup(arg0 + 4, 5, 0x1B8, &WifiSetupOffer_Dtor);
    MSL_OperatorDelete(arg0);
    return arg0;
}
