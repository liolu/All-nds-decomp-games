#include "m2c.h"
#include "ov123_class_state.h"

extern M2C_UNK sEntryVtable;

void WifiSetupEntry_Ctor(WifiSetupEntry *self) {
    self->unk_0   = &sEntryVtable;
    self->unk_4   = 0;
    self->unk_8   = 0;
    self->value1C = 0;
    self->value20 = 0;
    self->value24 = 0;
}
