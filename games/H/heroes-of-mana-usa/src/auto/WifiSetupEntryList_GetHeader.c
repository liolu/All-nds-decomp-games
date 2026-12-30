#include "m2c.h"

u16 WifiSetupEntryList_GetHeader(void *self) {
    return M2C_FIELD(self, u16 *, 4);
}
