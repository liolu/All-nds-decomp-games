#include "m2c.h"
#include "ov123_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_OperatorDeleteArray(s32);
s32 __cxa_vec_cleanup(void *, s32, s32, s32 *);
s32 WifiSetupTextPage_Dtor(void *);
extern s32 WifiSetupOffer_Dtor;

void *WifiSetupCatalog_DeletingDtor(WifiSetupCatalog *self) {
    MSL_OperatorDeleteArray(M2C_FIELD(self, s32 *, 0x1b54));
    MSL_OperatorDeleteArray(M2C_FIELD(self, s32 *, 0x1b48));
    WifiSetupTextPage_Dtor(((u8 *) self) + 0x1134);
    __cxa_vec_cleanup(((u8 *) self) + 0x89C, 5, 0x1B8, &WifiSetupOffer_Dtor);
    __cxa_vec_cleanup(((u8 *) self) + 4, 5, 0x1B8, &WifiSetupOffer_Dtor);
    MSL_OperatorDelete(self);
    return self;
}