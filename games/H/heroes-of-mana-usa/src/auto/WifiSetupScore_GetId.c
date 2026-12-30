#include "m2c.h"

u16 WifiSetupScore_GetId(void *score) {
    return M2C_FIELD(score, u16 *, 8);
}
