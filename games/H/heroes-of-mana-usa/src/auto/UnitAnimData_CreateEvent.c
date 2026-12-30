#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK UnitAnimChangeEvent_Construct(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void UnitAnimData_CreateEvent(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = MSL_OperatorNew(0x18);
    if (temp_r0 == 0) {
        return;
    }
    UnitAnimChangeEvent_Construct(temp_r0, arg0, arg1, arg2, arg3);
}
