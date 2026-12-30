#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupRequest_Finish(void) {
    if (sRequestPacket->magic == 0) {
        return 1;
    }
    return 0;
}
