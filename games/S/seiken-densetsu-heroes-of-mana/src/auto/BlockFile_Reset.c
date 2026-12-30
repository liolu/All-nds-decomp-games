#include "m2c.h"

void BlockFile_Reset(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
