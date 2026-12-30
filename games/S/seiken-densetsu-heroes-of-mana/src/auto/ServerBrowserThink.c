#include "m2c.h"

s32 SBQueryEngineThink();
s32 SBListThink(s32);

void ServerBrowserThink(s32 sb) {
    SBQueryEngineThink();
    SBListThink(sb + 0x4C);
}
