#include "m2c.h"
typedef struct {
    s32 v;
} W;
extern u8 LightWaveFCurveData_IsRadians(s32);
extern void KeyingFCurvePlayer_GetValue(void *, void *);
extern void Fx32_Mul(void *, void *, W);
void LightWaveFCurvePlayer_GetValue(void *arg0, u8 *arg1) {
    s32 tmp;
    W w;
    if (LightWaveFCurveData_IsRadians(*(s32 *) (arg1 + 0x1C)) != 0) {
        w.v = 0x394BB8;
        KeyingFCurvePlayer_GetValue(&tmp, arg1);
        Fx32_Mul(arg0, &tmp, w);
        return;
    }
    KeyingFCurvePlayer_GetValue(arg0, arg1);
}
