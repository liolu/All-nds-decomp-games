#include "m2c.h"
#include "ov004_class_state.h"

s32 KeyingFCurveData_GetFirstKey(KeyingFCurveData *self) {
    if ((s32) self->unk_8 > 0) {
        return ((s32) self->unk_C);
    }
    return 0;
}
