#include "m2c.h"

s32 DataStream_ReadS16(M2C_UNK);                   /* extern */
M2C_UNK DataStream_ReadFx32(s32 *, M2C_UNK);        /* extern */

void SinFCurveData_Load(void *arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 4) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 8) = DataStream_ReadS16(arg1);
    DataStream_ReadFx32(&sp4, arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = sp4;
    DataStream_ReadFx32(&sp0, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = sp0;
}
