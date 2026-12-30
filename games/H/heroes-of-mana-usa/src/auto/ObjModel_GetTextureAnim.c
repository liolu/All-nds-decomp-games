#include "m2c.h"

s32 ObjModel_GetTextureAnim(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}
