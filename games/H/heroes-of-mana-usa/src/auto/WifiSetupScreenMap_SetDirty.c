#include "m2c.h"

extern void *data_ov123_020e469c;

void WifiSetupScreenMap_SetDirty(void) {
    M2C_FIELD(data_ov123_020e469c, s8 *, 0x604) = 1;
}
