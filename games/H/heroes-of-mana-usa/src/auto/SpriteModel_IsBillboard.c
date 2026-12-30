#include "m2c.h"

u8 SpriteModel_IsBillboard(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x35);
}
