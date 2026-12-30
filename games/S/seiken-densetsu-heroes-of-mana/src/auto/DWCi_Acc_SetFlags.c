#include "m2c.h"

s32 DWCi_Acc_SetMaskBits(s32, s32, s32, s32);

void DWCi_Acc_SetFlags(s32 friendData, s32 flags) {
    DWCi_Acc_SetMaskBits(friendData, flags, 0xB, 0x1FFFFF);
}
