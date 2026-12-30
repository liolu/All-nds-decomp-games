#include "m2c.h"

void WifiSetupStream_InitReader(void *reader, void *data) {
    M2C_FIELD(reader, s32 *, 0)   = 0;
    M2C_FIELD(reader, s32 *, 4)   = 0;
    M2C_FIELD(reader, s32 *, 8)   = 0;
    M2C_FIELD(reader, s32 *, 0xC) = M2C_FIELD(data, s32 *, 4);
}
