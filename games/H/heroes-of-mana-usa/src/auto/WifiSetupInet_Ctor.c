#include "m2c.h"
#include "ov123_class_state.h"

extern M2C_UNK sInetVtable;

void WifiSetupInet_Ctor(WifiSetupInet *self) {
    self->unk_0     = &sInetVtable;
    self->connected = 0;
}
