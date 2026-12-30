#include "m2c.h"

M2C_UNK SBEngineCleanup(s32);                   /* extern */
M2C_UNK SBServerListCleanup(s32);                   /* extern */
M2C_UNK DWCi_GsFree(s32);                   /* extern */

void ServerBrowserFree(s32 arg0) {
    SBServerListCleanup(arg0 + 0x4C);
    SBEngineCleanup(arg0);
    DWCi_GsFree(arg0);
}
