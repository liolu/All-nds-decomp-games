#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
M2C_UNK ObjModel_Construct(s32, M2C_UNK);          /* extern */

void WavefrontObjData_CreateModel(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = MSL_OperatorNew(0x6C);
    if (temp_r0 == 0) {
        return;
    }
    ObjModel_Construct(temp_r0, arg0);
}
