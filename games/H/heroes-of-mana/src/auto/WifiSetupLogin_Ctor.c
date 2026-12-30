#include "m2c.h"
#include "ov123_class_state.h"

extern M2C_UNK sLoginVtable;

void WifiSetupLogin_Ctor(WifiSetupLogin *self) {
    self->unk_0   = &sLoginVtable;
    self->unk_EB0 = 0;
}
