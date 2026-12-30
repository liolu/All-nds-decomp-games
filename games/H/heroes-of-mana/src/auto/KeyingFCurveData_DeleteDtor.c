#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_DeleteArray(s32, s32, s32, s32 *);
extern s32 KeyingFCurveKey_Destruct;

void *KeyingFCurveData_DeleteDtor(KeyingFCurveData *self) {
    MSL_DeleteArray(((s32) self->unk_C), 0xC, 8, &KeyingFCurveKey_Destruct);
    MSL_OperatorDelete(self);
    return self;
}
