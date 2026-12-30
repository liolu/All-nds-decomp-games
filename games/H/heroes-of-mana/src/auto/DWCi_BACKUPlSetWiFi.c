#include "m2c.h"

M2C_UNK MI_CpuCopy8(M2C_UNK, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK data_ov123_020e2058;

void DWCi_BACKUPlSetWiFi(M2C_UNK arg0) {
    MI_CpuCopy8(arg0, &data_ov123_020e2058, 0xE);
}
