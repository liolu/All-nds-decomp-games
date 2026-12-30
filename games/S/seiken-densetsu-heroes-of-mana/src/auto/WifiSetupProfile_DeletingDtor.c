#include "m2c.h"
#include "ov123_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_OperatorDeleteArray(s32);
s32 __cxa_vec_cleanup(void *, s32, s32, s32 *);
extern s32 WifiSetupRankEntry_Dtor;
extern s32 WifiSetupRecord_Dtor;

void *WifiSetupProfile_DeletingDtor(WifiSetupProfile *self) {
    MSL_OperatorDeleteArray(self->unk_588);
    __cxa_vec_cleanup(((u8 *) self) + 0x39C, 5, 0x60, &WifiSetupRecord_Dtor);
    __cxa_vec_cleanup(((u8 *) self) + 0x1BC, 5, 0x60, &WifiSetupRecord_Dtor);
    __cxa_vec_cleanup(((u8 *) self) + 0x40, 5, 0x4C, &WifiSetupRankEntry_Dtor);
    MSL_OperatorDelete(self);
    return self;
}
