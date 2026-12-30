#include "m2c.h"

M2C_UNK KeyingFCurvePlayer_Construct();                      /* extern */
extern M2C_UNK data_ov004_020c9828;

void *LightWaveFCurvePlayer_Construct(void *arg0, s32 arg1) {
    KeyingFCurvePlayer_Construct();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9828;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    return arg0;
}
