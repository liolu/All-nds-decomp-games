#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSession_GetPacketBuffer(s32 bufferIndex) {
    switch (bufferIndex) {                                 /* irregular */
        case 0:
            return ((s32) sSession.work) + 0x17C;
        case 1:
            return ((s32) sSession.work) + 0x590;
        default:
            return 0;
    }
}
