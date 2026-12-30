#include "m2c.h"

extern s32 data_ov123_020dbeec;

void SOCLi_DhcpTimeout(void) {
    data_ov123_020dbeec |= 2;
}
