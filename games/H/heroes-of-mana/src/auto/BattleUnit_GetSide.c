#include "m2c.h"

u8 BattleUnit_GetSide(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 8);
}
