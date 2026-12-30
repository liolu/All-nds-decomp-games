/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MIi_CpuCopy32(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 DWCi_AC_GetWork(M2C_UNK);                   /* extern */

void DWCi_AC_SetUserProfile(s32 arg0, M2C_UNK arg1) {
    MIi_CpuCopy32(arg1, DWCi_AC_GetWork(0x10) + (arg0 << 8), 0xF0);
}
