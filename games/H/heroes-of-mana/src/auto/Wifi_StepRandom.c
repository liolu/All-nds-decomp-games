#include "m2c.h"
#include "ov122_state.h"

void Wifi_StepRandom(void) {
    sWifiRandom.value = (sWifiRandom.multiplier * sWifiRandom.value) + sWifiRandom.increment;
}
