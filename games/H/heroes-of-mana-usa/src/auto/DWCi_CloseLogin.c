/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_ov123_020e18b4;

void DWCi_CloseLogin(void) {
    if (data_ov123_020e18b4 != NULL) {
        M2C_FIELD(data_ov123_020e18b4, s32 *, 4)    = 0;
        M2C_FIELD(data_ov123_020e18b4, s32 *, 0x30) = 0;
    }
}
