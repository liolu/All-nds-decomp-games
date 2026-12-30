#include "m2c.h"

extern s32 data_ov123_020e18dc;

void DWCi_ShutdownFriend(void) {
    data_ov123_020e18dc = 0;
}
