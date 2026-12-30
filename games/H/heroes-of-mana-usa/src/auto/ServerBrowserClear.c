#include "m2c.h"

s32 ServerBrowserHalt();
s32 SBServerListClear(s32);

void ServerBrowserClear(s32 sb) {
    ServerBrowserHalt();
    SBServerListClear(sb + 0x4C);
}
