#include "m2c.h"
#include "ov004_class_state.h"

void DataStream_Init(DataStream *self, void *blob) {
    self->unk_0 = 0;
    self->unk_4 = 0;
    self->unk_8 = 0;
    self->unk_C = M2C_FIELD(blob, s32 *, 4);
}
