#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK EnvelopeFCurvePlayer_Construct(s32, M2C_UNK);          /* extern */

void EnvelopeFCurveData_CreatePlayer(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = MSL_OperatorNew(0x10);
    if (temp_r0 == 0) {
        return;
    }
    EnvelopeFCurvePlayer_Construct(temp_r0, arg0);
}
