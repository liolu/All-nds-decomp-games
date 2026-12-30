/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);
s32 DWCi_Acc_SetFlag_DataType(s32, s32);
s32 DWCi_Acc_SetGsProfileId(s32, s32);

void DWC_SetGsProfileId(s32 friendData, s32 profileId) {
    MI_CpuFill8(friendData, 0, 0xC);
    DWCi_Acc_SetGsProfileId(friendData, profileId);
    DWCi_Acc_SetFlag_DataType(friendData, 3);
}
