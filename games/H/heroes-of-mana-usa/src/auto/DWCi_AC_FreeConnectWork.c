/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_Free(s32, s32, s32);
extern s32 sAcWork;
extern s32 data_ov123_020e1648;

void DWCi_AC_FreeConnectWork(void) {
    DWCi_AC_Free(8, data_ov123_020e1648, 0xC);
    DWCi_AC_Free(0x10, sAcWork, 0xD18);
}
