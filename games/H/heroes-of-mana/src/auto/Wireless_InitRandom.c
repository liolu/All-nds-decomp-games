#include "m2c.h"
#include "ov121_state.h"

void Wireless_InitRandom(void) {
    sWirelessRandom.value      = 0;
    sWirelessRandom.multiplier = 0x5D588B65;
    sWirelessRandom.increment  = 0x269EC3;
}
