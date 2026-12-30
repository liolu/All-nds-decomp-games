#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 __cxa_vec_cleanup(s32, s32, s32, s32 *);
extern s32 WifiSetupEntry_Dtor;

s32 WifiSetupEntryList_DeletingDtor(s32 self) {
    __cxa_vec_cleanup(self + 8, 5, 0x28, &WifiSetupEntry_Dtor);
    MSL_OperatorDelete(self);
    return self;
}
