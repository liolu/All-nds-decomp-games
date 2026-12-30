#include "m2c.h"

extern M2C_UNK data_ov004_020cda8c;
extern M2C_UNK data_ov004_020cdd3c;

void LightWaveFCurveData_ConstructLocal(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cda8c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cdd3c;
}
