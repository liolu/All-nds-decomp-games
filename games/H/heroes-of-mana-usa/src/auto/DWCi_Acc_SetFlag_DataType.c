/* compiler: 1.2/sp3 */
#include "m2c.h"
M2C_UNK DWCi_Acc_SetFlags(M2C_UNK, s32);
s32 DWCi_Acc_GetFlags();
void DWCi_Acc_SetFlag_DataType(M2C_UNK arg0, s32 arg1) {
    s32 t = DWCi_Acc_GetFlags() & ~3;
    t |= arg1;
    DWCi_Acc_SetFlags(arg0, t);
}
