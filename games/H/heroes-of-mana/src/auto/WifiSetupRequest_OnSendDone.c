#include "m2c.h"
#include "ov123_state.h"
void WifiSetupRequest_SendNextChunk(s32);
void WifiSetupRequest_OnSendDone(s32 a) {
    switch (sServer->requestState) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            WifiSetupRequest_SendNextChunk(a);
            break;
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            break;
    }
}
