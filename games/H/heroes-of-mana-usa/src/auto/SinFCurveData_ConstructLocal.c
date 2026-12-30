#include "m2c.h"

extern M2C_UNK data_ov004_020cdb98;

void SinFCurveData_ConstructLocal(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cdb98;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
}
