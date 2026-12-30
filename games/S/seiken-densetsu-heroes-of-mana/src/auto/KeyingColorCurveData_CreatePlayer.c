#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK KeyingColorCurvePlayer_Construct(s32, M2C_UNK);          /* extern */

void KeyingColorCurveData_CreatePlayer(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = MSL_OperatorNew(0x1C);
    if (temp_r0 == 0) {
        return;
    }
    KeyingColorCurvePlayer_Construct(temp_r0, arg0);
}
