#include "m2c.h"
#include "ov123_state.h"

extern NetData *sNetData;

void WifiSetupNet_SetAutoIp(s8 enabled) {
    sNetData->autoIp_s8 = enabled;
}
