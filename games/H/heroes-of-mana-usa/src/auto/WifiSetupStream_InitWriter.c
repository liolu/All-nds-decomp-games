#include "m2c.h"

M2C_UNK WifiSetupStream_InitWriter(void **arg0, void *arg1) {
    *arg0                     = arg1;
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
