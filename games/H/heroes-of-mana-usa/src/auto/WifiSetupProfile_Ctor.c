#include "m2c.h"
#include "ov123_class_state.h"

s32 __cxa_vec_ctor(void *, s32, s32, s32 *, s32 *);
extern M2C_UNK sDataBaseVtable2;
extern M2C_UNK sDataBaseVtable;
extern M2C_UNK sProfileVtable;
extern M2C_UNK sProfileVtable2;
extern s32 WifiSetupRankEntry_Ctor;
extern s32 WifiSetupRankEntry_Dtor;
extern s32 WifiSetupRecord_Ctor;
extern s32 WifiSetupRecord_Dtor;

void *WifiSetupProfile_Ctor(WifiSetupProfile *self) {
    self->unk_0 = &sDataBaseVtable;
    self->unk_4 = &sDataBaseVtable2;
    self->unk_0 = &sProfileVtable;
    self->unk_4 = &sProfileVtable2;
    __cxa_vec_ctor(((u8 *) self) + 0x40, 5, 0x4C, &WifiSetupRankEntry_Ctor, &WifiSetupRankEntry_Dtor);
    __cxa_vec_ctor(((u8 *) self) + 0x1BC, 5, 0x60, &WifiSetupRecord_Ctor, &WifiSetupRecord_Dtor);
    __cxa_vec_ctor(((u8 *) self) + 0x39C, 5, 0x60, &WifiSetupRecord_Ctor, &WifiSetupRecord_Dtor);
    self->unk_580                = 0;
    self->unk_584                = 0;
    self->unk_588                = 0;
    self->unk_8                  = 0;
    self->unk_C                  = 0;
    self->language               = 0;
    self->field24                = 0;
    self->accessCount            = 0;
    M2C_FIELD(self, s16 *, 0x2C) = 0;
    M2C_FIELD(self, s8 *, 0x2E)  = 0;
    M2C_FIELD(self, s8 *, 0x2F)  = 0;
    self->unk_30                 = 0;
    self->unk_32                 = 0;
    self->unk_33                 = 0;
    self->unk_34                 = 0;
    self->unk_36                 = 0;
    self->unk_37                 = 0;
    self->unk_38                 = 0;
    self->unk_3A                 = 0;
    self->unk_3B                 = 0;
    self->unk_3C                 = 0;
    self->unk_58C                = 0;
    self->unk_58E                = 0;
    self->unk_58F                = 0;
    self->unk_590                = 0;
    self->unk_592                = 0;
    self->unk_593                = 0;
    self->unk_57C                = 0;
    return self;
}
