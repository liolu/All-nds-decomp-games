#include "m2c.h"
#include "ov123_class_state.h"

s32 __cxa_vec_ctor(void *, s32, s32, s32 *, s32 *);
extern M2C_UNK sEntryListVtable;
extern s32 WifiSetupEntry_Ctor;
extern s32 WifiSetupEntry_Dtor;

void *WifiSetupEntryList_Ctor(WifiSetupEntryList *self) {
    self->unk_0 = &sEntryListVtable;
    __cxa_vec_ctor(((u8 *) self) + 8, 5, 0x28, &WifiSetupEntry_Ctor, &WifiSetupEntry_Dtor);
    self->header = 0;
    self->unk_6  = 0;
    return self;
}
