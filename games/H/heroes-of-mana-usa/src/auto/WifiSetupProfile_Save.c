#include "m2c.h"

void WifiSetupProfile_Save(void *arg0, void **arg1) {
    M2C_FIELD(*arg1, M2C_UNK(**)(void **, M2C_UNK), 0x24)(arg1, 2);
}
