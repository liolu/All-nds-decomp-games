#include "m2c.h"
#include "ov123_class_state.h"

extern M2C_UNK sDataBaseVtable2;
extern M2C_UNK sDataBaseVtable;
extern M2C_UNK sNewsVtable;
extern M2C_UNK sNewsVtable2;

void WifiSetupNews_Ctor(WifiSetupNews *self) {
    self->unk_0     = &sDataBaseVtable;
    self->unk_4     = &sDataBaseVtable2;
    self->unk_0     = &sNewsVtable;
    self->unk_4     = &sNewsVtable2;
    self->unk_10    = 0;
    self->size      = 0;
    self->unk_18    = 0;
    self->value     = 0;
    self->available = 0;
}
