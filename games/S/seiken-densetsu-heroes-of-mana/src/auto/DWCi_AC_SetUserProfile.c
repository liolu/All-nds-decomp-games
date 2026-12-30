/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MIi_CpuCopy32(s32, s32, s32);
s32 DWCi_AC_GetWork(s32);

void DWCi_AC_SetUserProfile(s32 index, s32 profile) {
    MIi_CpuCopy32(profile, DWCi_AC_GetWork(0x10) + (index << 8), 0xF0);
}
