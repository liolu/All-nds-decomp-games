#include "m2c.h"

extern s32 data_ov123_020e0a0c;

void SOCLi_DhcpTimeout(void) {
    data_ov123_020e0a0c |= 2;
}
