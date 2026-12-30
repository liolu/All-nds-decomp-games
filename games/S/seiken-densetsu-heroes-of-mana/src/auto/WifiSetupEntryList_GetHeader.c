#include "m2c.h"

u16 WifiSetupEntryList_GetHeader(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 4);
}
