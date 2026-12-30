#include "m2c.h"

s32 ServerBrowserGetMyPublicIPAddr(void *sb) {
    return M2C_FIELD(sb, s32 *, 0x4EC);
}
