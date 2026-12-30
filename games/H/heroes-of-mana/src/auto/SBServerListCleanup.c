#include "m2c.h"

s32 ArrayFree();
s32 SBRefStrHashCleanup(void *);
s32 SBServerListDisconnect();
s32 SBServerListClear(void *);

void SBServerListCleanup(void *slist) {
    SBServerListDisconnect();
    SBServerListClear(slist);
    SBRefStrHashCleanup(slist);
    if (M2C_FIELD(slist, s32 *, 4) != 0) {
        ArrayFree();
    }
    M2C_FIELD(slist, s32 *, 4) = 0;
}
