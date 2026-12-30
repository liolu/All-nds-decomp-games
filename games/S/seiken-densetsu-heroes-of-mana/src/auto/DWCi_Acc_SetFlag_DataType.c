/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 DWCi_Acc_SetFlags(s32, s32);
s32 DWCi_Acc_GetFlags();
void DWCi_Acc_SetFlag_DataType(s32 friendData, s32 dataType) {
    s32 t = DWCi_Acc_GetFlags() & ~3;
    t |= dataType;
    DWCi_Acc_SetFlags(friendData, t);
}
