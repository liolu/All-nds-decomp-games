#include "m2c.h"

extern u16 data_ov123_020dfc90;

u16 WifiSetupRandom_Next(void) {
    data_ov123_020dfc90 = (data_ov123_020dfc90 + 8) * 0x47;
    data_ov123_020dfc90 += 0x25;
    return data_ov123_020dfc90;
}
