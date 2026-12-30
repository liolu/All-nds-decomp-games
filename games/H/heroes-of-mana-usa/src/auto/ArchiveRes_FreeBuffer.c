#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void ArchiveRes_FreeBuffer(ArchiveRes *self) {
    MSL_OperatorDeleteArray(self->unk_C);
    self->unk_C = 0;
}
