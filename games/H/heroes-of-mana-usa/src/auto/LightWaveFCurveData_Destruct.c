#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_DeleteArray(s32, s32, s32, s32 *);
extern s32 KeyingFCurveKey_Destruct;

void *LightWaveFCurveData_Destruct(LightWaveFCurveData *self) {
    MSL_DeleteArray(self->unk_C, 0xC, 8, &KeyingFCurveKey_Destruct);
    return self;
}
