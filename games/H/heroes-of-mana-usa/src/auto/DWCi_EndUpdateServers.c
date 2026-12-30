/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_ov123_020e18bc;

void DWCi_EndUpdateServers(void) {
    M2C_FIELD(data_ov123_020e18bc, M2C_UNK(**)(M2C_UNK, u8, s32), 0x2C)(0, M2C_FIELD(data_ov123_020e18bc, u8 *, 0x1D),
                                                                        M2C_FIELD(data_ov123_020e18bc, s32 *, 0x30));
    M2C_FIELD(data_ov123_020e18bc, s32 *, 0) = 2;
}
