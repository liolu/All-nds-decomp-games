/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 memcmp(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_ov123_020d7738;

s32 DWCi_AC_IsUsbApSsid(M2C_UNK arg0) {
    if (memcmp(arg0, &data_ov123_020d7738, 8) == 0) {
        return 1;
    }
    return 0;
}
