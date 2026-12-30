#include "m2c.h"

extern M2C_UNK data_ov123_020df04c;

void WifiSetupInet_Ctor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020df04c;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
}
