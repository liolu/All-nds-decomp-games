#include "m2c.h"

s32 SBEngineHaltUpdates(s32);
s32 SBServerListDisconnect(s32);

void ServerBrowserHalt(s32 sb) {
    SBServerListDisconnect(sb + 0x4C);
    SBEngineHaltUpdates(sb);
}
