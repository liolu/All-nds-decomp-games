#include "m2c.h"
#include "ov121_state.h"

void Wireless_StepRandom(void) {
    sWirelessRandom.value = (sWirelessRandom.multiplier * sWirelessRandom.value) + sWirelessRandom.increment;
}
