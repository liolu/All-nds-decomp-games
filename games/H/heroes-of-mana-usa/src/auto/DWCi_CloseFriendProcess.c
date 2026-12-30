#include "m2c.h"

extern void *data_ov123_020e18bc;

void DWCi_CloseFriendProcess(void) {
    if (data_ov123_020e18bc == NULL) {
        return;
    }
    M2C_FIELD(data_ov123_020e18bc, s32 *, 0)   = 0;
    M2C_FIELD(data_ov123_020e18bc, s8 *, 0x1E) = 0;
    M2C_FIELD(data_ov123_020e18bc, s8 *, 0x1F) = 0;
}
