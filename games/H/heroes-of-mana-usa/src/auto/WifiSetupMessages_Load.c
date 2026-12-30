#include "m2c.h"

void WifiSetupMessages_Load(void *self, void **client) {
    M2C_FIELD(*client, s32(**)(void **, s32), 0x20)(client, 1);
}
