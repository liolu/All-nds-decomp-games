#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK MSL_DeleteArray(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK KeyingMotionKey_Destruct;

void *LightWaveMotionData_DeleteDtor(void *arg0) {
    MSL_DeleteArray(M2C_FIELD(arg0, s32 *, 0xC), 0x2C, 8, &KeyingMotionKey_Destruct);
    MSL_OperatorDelete(arg0);
    return arg0;
}
