#include "m2c.h"

void WifiSetupStream_Skip(void *stream, s32 count) {
    M2C_FIELD(stream, s32 *, 0xC) += count;
}
