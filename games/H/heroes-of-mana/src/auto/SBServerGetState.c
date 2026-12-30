#include "m2c.h"

u8 SBServerGetState(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x14);
}
