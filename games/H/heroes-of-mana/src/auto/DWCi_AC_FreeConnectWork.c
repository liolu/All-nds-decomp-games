/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_AC_Free(M2C_UNK, s32, s32);     /* extern */
extern s32 data_ov123_020e165c;
extern s32 data_ov123_020e1668;

void DWCi_AC_FreeConnectWork(void) {
    DWCi_AC_Free(8, data_ov123_020e1668, 0xC);
    DWCi_AC_Free(0x10, data_ov123_020e165c, 0xD18);
}
