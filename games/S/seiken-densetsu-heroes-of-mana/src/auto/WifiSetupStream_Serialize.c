#include "m2c.h"

void WifiSetupStream_Serialize(s32 stream, void **object) {
    M2C_FIELD(*object, s32(**)(void **, s32), 8)(object, stream);
}
