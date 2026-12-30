/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_AC_Free(M2C_UNK, s32, s32);     /* extern */
extern s32 data_ov123_020e163c;
extern s32 data_ov123_020e1648;

void DWCi_AC_FreeConnectWork(void) {
    DWCi_AC_Free(8, data_ov123_020e1648, 0xC);
    DWCi_AC_Free(0x10, data_ov123_020e163c, 0xD18);
}
