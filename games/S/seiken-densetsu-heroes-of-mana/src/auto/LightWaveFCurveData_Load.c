#include "m2c.h"

s8 DataStream_ReadBool(s32);
s32 DataStream_Skip(s32, s32);
s32 KeyingFCurveData_Load();

void LightWaveFCurveData_Load(void *self, s32 stream) {
    KeyingFCurveData_Load();
    M2C_FIELD(self, s8 *, 0x10) = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
}
