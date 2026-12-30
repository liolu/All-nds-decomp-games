#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK KeyingMotionPlayer_Construct(s32, M2C_UNK);          /* extern */

void KeyingMotionData_CreatePlayer(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = MSL_OperatorNew(0x3C);
    if (temp_r0 == 0) {
        return;
    }
    KeyingMotionPlayer_Construct(temp_r0, arg0);
}
