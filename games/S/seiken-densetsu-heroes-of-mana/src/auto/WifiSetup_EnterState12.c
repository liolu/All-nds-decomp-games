#include "m2c.h"

extern void *data_ov123_020dfbcc;

void WifiSetup_EnterState12(void) {
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA90) = 0xC;
}
