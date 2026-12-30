/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void SBQueryEngineAddQueryKey(void *engine, s8 keyId) {
    s32 numKeys;

    numKeys = M2C_FIELD(engine, s32 *, 0x40);
    if (numKeys < 0x14) {
        M2C_FIELD(engine, s32 *, 0x40)            = numKeys + 1;
        M2C_FIELD((engine + numKeys), s8 *, 0x2C) = keyId;
    }
}
