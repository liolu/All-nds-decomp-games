#include "m2c.h"

s32 WifiSetupStream_TakeBytes(void *stream, s32 count) {
    s32 bytes;

    bytes                         = M2C_FIELD(stream, s32 *, 0xC);
    M2C_FIELD(stream, s32 *, 0xC) = bytes + count;
    return bytes;
}
