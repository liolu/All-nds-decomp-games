#include "m2c.h"

extern void *data_ov123_020dcdb4;

void DWCi_CloseFriendProcess(void) {
    if (data_ov123_020dcdb4 == NULL) {
        return;
    }
    M2C_FIELD(data_ov123_020dcdb4, s32 *, 0)   = 0;
    M2C_FIELD(data_ov123_020dcdb4, s8 *, 0x1E) = 0;
    M2C_FIELD(data_ov123_020dcdb4, s8 *, 0x1F) = 0;
}
