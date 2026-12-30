#include "m2c.h"

M2C_UNK OS_Sleep(M2C_UNK);                     /* extern */
s32 DWC_AC_Destroy();                          /* extern */
extern void *data_ov123_020e172c;

void DWC_CleanupInet(void) {
    if (data_ov123_020e172c == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov123_020e172c, u16 *, 4) == 1) {
        data_ov123_020e172c = NULL;
        return;
    }
    if (DWC_AC_Destroy() == 0) {
        do {
            OS_Sleep(0xA);
        } while (DWC_AC_Destroy() == 0);
    }
    data_ov123_020e172c = NULL;
}
