/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWC_GetInetStatus();                      /* extern */
extern void *data_ov123_020dcc04;

s32 DWC_CheckInet(void) {
    if (data_ov123_020dcc04 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020dcc04, s32 *, 0) == 0) {
        return 0;
    }
    M2C_FIELD(data_ov123_020dcc04, s16 *, 4) = 3;
    DWC_GetInetStatus();
    return 1;
}
