/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 readNvram(s32, M2C_UNK, M2C_UNK);     /* extern */
extern s32 data_ov123_020dd52c;

s32 DWCi_BM_GetApInfo(M2C_UNK arg0) {
    if (readNvram(data_ov123_020dd52c, 0x300, arg0) != 0) {
        return 1;
    }
    return 0;
}
