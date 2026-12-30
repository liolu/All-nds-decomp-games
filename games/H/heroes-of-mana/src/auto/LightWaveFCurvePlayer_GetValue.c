#include "m2c.h"
typedef struct {
    s32 v;
} Fx32;
extern u8 LightWaveFCurveData_IsRadians(s32);
extern void KeyingFCurvePlayer_GetValue(void *, void *);
extern void Fx32_Mul(void *, void *, Fx32);
void LightWaveFCurvePlayer_GetValue(void *outValue, u8 *self) {
    s32 radians;
    Fx32 radToDeg;
    if (LightWaveFCurveData_IsRadians(*(s32 *) (self + 0x1C)) != 0) {
        radToDeg.v = 0x394BB8;
        KeyingFCurvePlayer_GetValue(&radians, self);
        Fx32_Mul(outValue, &radians, radToDeg);
        return;
    }
    KeyingFCurvePlayer_GetValue(outValue, self);
}
