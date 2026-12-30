#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupCondition_Ctor(s32);
s32 WifiSetupEntryList_Ctor(void *);
extern M2C_UNK sOfferVtable;

void *WifiSetupOffer_Ctor(WifiSetupOffer *self) {
    self->unk_0 = &sOfferVtable;
    WifiSetupCondition_Ctor(((u8 *) self) + 4);
    WifiSetupEntryList_Ctor(((u8 *) self) + 0x18);
    WifiSetupEntryList_Ctor(((u8 *) self) + 0xE8);
    self->id      = 0x7F;
    self->flag12  = 0;
    self->value14 = 0;
    return self;
}
