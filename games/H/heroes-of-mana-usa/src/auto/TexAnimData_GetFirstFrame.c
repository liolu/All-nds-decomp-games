#include "m2c.h"
#include "ov004_class_state.h"

s32 TexAnimData_GetFirstFrame(TexAnimData *self) {
    if ((s32) self->unk_8 > 0) {
        return self->unk_C;
    }
    return 0;
}
