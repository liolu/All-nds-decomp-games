#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void CmpFile_Release(CmpFile *self, s32 freeBuffer) {
    if (freeBuffer == 1) {
        MSL_OperatorDeleteArray(self->data);
    }
    self->size = 0;
    self->data = 0;
}
