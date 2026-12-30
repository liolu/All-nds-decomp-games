#include "m2c.h"
#include "ov123_class_state.h"

s32 __cxa_vec_ctor(void *, s32, s32, s32 *, s32 *);
s32 WifiSetupTextPage_Ctor(void *);
extern M2C_UNK sCatalogVtable;
extern s32 WifiSetupOffer_Ctor;
extern s32 WifiSetupOffer_Dtor;

void *WifiSetupCatalog_Ctor(WifiSetupCatalog *self) {
    self->unk_0 = &sCatalogVtable;
    __cxa_vec_ctor(((u8 *) self) + 4, 5, 0x1B8, &WifiSetupOffer_Ctor, &WifiSetupOffer_Dtor);
    __cxa_vec_ctor(((u8 *) self) + 0x89C, 5, 0x1B8, &WifiSetupOffer_Ctor, &WifiSetupOffer_Dtor);
    WifiSetupTextPage_Ctor(((u8 *) self) + 0x1134);
    M2C_FIELD(self, s32 *, 0x1b40) = 0;
    M2C_FIELD(self, s32 *, 0x1b44) = 0;
    M2C_FIELD(self, s32 *, 0x1b48) = 0;
    M2C_FIELD(self, s32 *, 0x1b4c) = 0;
    M2C_FIELD(self, s32 *, 0x1b50) = 0;
    M2C_FIELD(self, s32 *, 0x1b54) = 0;
    M2C_FIELD(self, s16 *, 0x1b38) = 0;
    M2C_FIELD(self, s16 *, 0x1b3a) = 0;
    M2C_FIELD(self, s8 *, 0x1b3c)  = 0;
    return self;
}