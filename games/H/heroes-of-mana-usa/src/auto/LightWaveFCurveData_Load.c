#include "m2c.h"

s8 DataStream_ReadBool(M2C_UNK);                    /* extern */
M2C_UNK DataStream_Skip(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK KeyingFCurveData_Load();                      /* extern */

void LightWaveFCurveData_Load(void *arg0, M2C_UNK arg1) {
    KeyingFCurveData_Load();
    M2C_FIELD(arg0, s8 *, 0x10) = DataStream_ReadBool(arg1);
    DataStream_Skip(arg1, 3);
}
