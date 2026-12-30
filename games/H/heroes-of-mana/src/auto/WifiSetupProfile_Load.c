#include "m2c.h"

void WifiSetupProfile_Load(void *profile, void **storage) {
    M2C_FIELD(*storage, s32(**)(void **, s32), 0x20)(storage, 2);
}
