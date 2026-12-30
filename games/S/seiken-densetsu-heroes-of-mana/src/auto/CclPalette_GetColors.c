#include "m2c.h"

s32 CclPalette_GetColors(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
