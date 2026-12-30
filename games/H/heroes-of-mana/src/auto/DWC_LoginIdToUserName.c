#include "m2c.h"

M2C_UNK DWCi_Acc_LoginIdToUserName(M2C_UNK, s32, M2C_UNK);

void DWC_LoginIdToUserName(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    DWCi_Acc_LoginIdToUserName(arg1, M2C_FIELD(arg0, s32 *, 0x24), arg2);
}
