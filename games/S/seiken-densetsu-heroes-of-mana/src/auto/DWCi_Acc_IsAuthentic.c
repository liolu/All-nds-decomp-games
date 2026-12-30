#include "m2c.h"

s32 DWCi_Acc_IsValidLoginId(s32);

void DWCi_Acc_IsAuthentic(s32 friendData) {
    DWCi_Acc_IsValidLoginId(friendData + 0x10);
}
