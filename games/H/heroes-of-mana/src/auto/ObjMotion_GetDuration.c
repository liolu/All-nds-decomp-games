#include "m2c.h"

s32 ObjMotion_GetDuration(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x50);
}
