#include "m2c.h"

M2C_UNK FS_NotifyArchiveAsyncEnd(M2C_UNK, M2C_UNK); /* extern */

void WifiSetup_EndArchiveAsync(M2C_UNK arg0) {
    FS_NotifyArchiveAsyncEnd(arg0, 0);
}
