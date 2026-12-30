#include "m2c.h"

extern s32 data_ov123_020e09ec;

void SOCLi_DhcpTimeout(void) {
    data_ov123_020e09ec |= 2;
}
