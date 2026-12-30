#include "m2c.h"

s32 gpSendBuddyRequestA(s32, M2C_UNK, M2C_UNK *);   /* extern */
M2C_UNK DWCi_HandleGPError_Friend();                      /* extern */
extern M2C_UNK data_ov123_020dd378;
extern void *data_ov123_020e18dc;

s32 DWCi_GPSendBuddyRequest(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = gpSendBuddyRequestA(M2C_FIELD(data_ov123_020e18dc, s32 *, 4), arg0, &data_ov123_020dd378);
    DWCi_HandleGPError_Friend();
    return temp_r4;
}
