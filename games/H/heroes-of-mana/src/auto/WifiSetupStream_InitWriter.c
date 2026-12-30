#include "m2c.h"

s32 WifiSetupStream_InitWriter(void **writer, void *vector) {
    *writer                     = vector;
    M2C_FIELD(vector, s32 *, 4) = 0;
}
