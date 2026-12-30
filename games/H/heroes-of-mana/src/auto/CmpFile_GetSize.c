#include "m2c.h"
#include "ov004_class_state.h"

s32 CmpFile_GetSize(CmpFile *self) {
    return self->size;
}
