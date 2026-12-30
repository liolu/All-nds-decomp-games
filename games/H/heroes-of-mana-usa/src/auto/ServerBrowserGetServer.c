#include "m2c.h"

s32 SBServerListNth(s32);

void ServerBrowserGetServer(s32 sb) {
    SBServerListNth(sb + 0x4C);
}
