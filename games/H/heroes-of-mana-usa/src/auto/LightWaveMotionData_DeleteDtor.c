#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_DeleteArray(s32, s32, s32, s32 *);
extern s32 KeyingMotionKey_Destruct;

void *LightWaveMotionData_DeleteDtor(LightWaveMotionData *self) {
    MSL_DeleteArray(self->unk_C, 0x2C, 8, &KeyingMotionKey_Destruct);
    MSL_OperatorDelete(self);
    return self;
}
