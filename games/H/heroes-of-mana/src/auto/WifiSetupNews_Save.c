#include "m2c.h"

void WifiSetupNews_Save(void *self, void **client) {
    M2C_FIELD(*client, s32(**)(void **, s32), 0x24)(client, 1);
}
