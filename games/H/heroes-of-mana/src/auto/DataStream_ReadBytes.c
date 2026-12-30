#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadBytes(DataStream *self, s32 size) {
    s32 cursor;

    cursor      = self->unk_C;
    self->unk_C = cursor + size;
    return cursor;
}
