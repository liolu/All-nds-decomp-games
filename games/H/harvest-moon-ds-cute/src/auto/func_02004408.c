#include "m2c.h"

s32 func_02004408(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 4);
}
