#include "m2c.h"

extern void *data_ov123_020e470c;

void WifiSetup_EnterState12(void) {
    M2C_FIELD(data_ov123_020e470c, s8 *, 0xA90) = 0xC;
}
