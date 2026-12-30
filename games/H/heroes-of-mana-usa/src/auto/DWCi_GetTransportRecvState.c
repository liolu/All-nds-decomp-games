#include "m2c.h"

extern s32 data_ov123_020e2028;

u8 DWCi_GetTransportRecvState(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x30) + data_ov123_020e2028), u8 *, 0x1D);
}
