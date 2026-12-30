#include "m2c.h"

void WifiSetupCatalog_Save(void *self, void **stream) {
    M2C_FIELD(*stream, s32(**)(void **, s32), 0x20)(stream, 2);
}
