#include "m2c.h"

extern s32 data_ov123_020e2028;

void DWCi_ShutdownTransport(void) {
    data_ov123_020e2028 = 0;
}
