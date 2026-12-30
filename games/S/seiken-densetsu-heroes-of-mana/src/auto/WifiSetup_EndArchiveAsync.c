#include "m2c.h"

s32 FS_NotifyArchiveAsyncEnd(s32, s32);

void WifiSetup_EndArchiveAsync(s32 archive) {
    FS_NotifyArchiveAsyncEnd(archive, 0);
}
