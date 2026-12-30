#include "m2c.h"
#include "ov122_state.h"

void Wifi_InitRandom(void) {
    sWifiRandom.value      = 0;
    sWifiRandom.multiplier = 0x5D588B65;
    sWifiRandom.increment  = 0x269EC3;
}
