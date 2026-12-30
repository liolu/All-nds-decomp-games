#include "m2c.h"

void WifiSetupStream_Deserialize(s32 stream, void **object) {
    M2C_FIELD(*object, s32(**)(void **, s32), 0x14)(object, stream);
}
