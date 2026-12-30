#include "m2c.h"

void WifiSetupProfile_Save(void *profile, void **storage) {
    M2C_FIELD(*storage, s32(**)(void **, s32), 0x24)(storage, 2);
}
