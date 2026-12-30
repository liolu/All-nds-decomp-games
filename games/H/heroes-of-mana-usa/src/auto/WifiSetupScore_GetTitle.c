#include "m2c.h"

u16 WifiSetupScore_GetTitle(void *score) {
    return M2C_FIELD(score, u16 *, 0x14);
}
