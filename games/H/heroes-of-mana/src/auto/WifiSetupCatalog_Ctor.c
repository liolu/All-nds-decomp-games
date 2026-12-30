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
    self->unk_4D40      = 0;
    self->size          = 0;
    self->unk_4D48      = 0;
    self->unk_4D4C      = 0;
    self->filteredCount = 0;
    self->unk_4D54      = 0;
    self->unk_4D38      = 0;
    self->unk_4D3A      = 0;
    self->available     = 0;
    return self;
}
