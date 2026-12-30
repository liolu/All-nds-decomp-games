#include "m2c.h"
#include "ov004_class_state.h"

void DataStream_Skip(DataStream *self, s32 size) {
    self->unk_C += size;
}
