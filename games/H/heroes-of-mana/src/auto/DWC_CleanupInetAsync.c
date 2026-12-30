/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWC_AC_Destroy();                          /* extern */
extern void *data_ov123_020e172c;

s32 DWC_CleanupInetAsync(void) {
    u16 temp_r1;

    if (data_ov123_020e172c == NULL) {
        return 1;
    }
    temp_r1 = M2C_FIELD(data_ov123_020e172c, u16 *, 4);
    if (temp_r1 == 8) {
        return 0;
    }
    if (temp_r1 == 1) {
        data_ov123_020e172c = NULL;
        return 1;
    }
    M2C_FIELD(data_ov123_020e172c, u16 *, 4) = 5U;
    if (DWC_AC_Destroy() != 0) {
        data_ov123_020e172c = NULL;
        return 1;
    }
    return 0;
}
