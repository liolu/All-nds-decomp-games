#include "m2c.h"

u16 WifiSetupRankEntry_GetId(void *entry) {
    return M2C_FIELD(entry, u16 *, 8);
}
