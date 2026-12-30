#include "m2c.h"

extern s16 data_ov123_020dfc90;

void WifiSetupRandom_SetSeed(s16 arg0) {
    data_ov123_020dfc90 = arg0;
}
