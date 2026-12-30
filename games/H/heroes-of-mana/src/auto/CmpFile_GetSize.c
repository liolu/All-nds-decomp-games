#include "m2c.h"

s32 CmpFile_GetSize(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}
