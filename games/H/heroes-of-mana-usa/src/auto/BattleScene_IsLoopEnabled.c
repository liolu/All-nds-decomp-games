#include "m2c.h"

u8 BattleScene_IsLoopEnabled(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x35);
}
