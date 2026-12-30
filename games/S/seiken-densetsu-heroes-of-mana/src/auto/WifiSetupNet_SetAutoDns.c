#include "m2c.h"
#include "ov123_state.h"

extern NetData *sNetData;

void WifiSetupNet_SetAutoDns(s8 enabled) {
    sNetData->autoDns_s8 = enabled;
}
