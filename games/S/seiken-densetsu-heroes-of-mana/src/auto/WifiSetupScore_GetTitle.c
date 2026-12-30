#include "m2c.h"

u16 WifiSetupScore_GetTitle(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x14);
}
