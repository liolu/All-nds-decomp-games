#include "m2c.h"

s32 MSL_GetFieldAt4(void *object) {
    return M2C_FIELD(object, s32 *, 4);
}
