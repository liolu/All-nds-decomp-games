#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupServer_ShutdownThunk();

s32 WifiSetupLogin_Logout(WifiSetupLogin *self) {
    WifiSetupServer_ShutdownThunk();
    self->unk_EB0 = 0;
    return 1;
}
