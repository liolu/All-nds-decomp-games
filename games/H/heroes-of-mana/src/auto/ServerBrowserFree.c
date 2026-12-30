#include "m2c.h"

s32 SBEngineCleanup(s32);
s32 SBServerListCleanup(s32);
s32 DWCi_GsFree(s32);

void ServerBrowserFree(s32 sb) {
    SBServerListCleanup(sb + 0x4C);
    SBEngineCleanup(sb);
    DWCi_GsFree(sb);
}
