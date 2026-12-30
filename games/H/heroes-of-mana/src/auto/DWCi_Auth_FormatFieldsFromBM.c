#include "m2c.h"

M2C_UNK DWCi_Auth_FormatFields(M2C_UNK, M2C_UNK *);    /* extern */
M2C_UNK DWCi_BM_GetWiFiInfo(M2C_UNK *);             /* extern */

void DWCi_Auth_FormatFieldsFromBM(M2C_UNK arg0) {
    u8 sp0[24];

    DWCi_BM_GetWiFiInfo(sp0);
    DWCi_Auth_FormatFields(arg0, sp0);
}
