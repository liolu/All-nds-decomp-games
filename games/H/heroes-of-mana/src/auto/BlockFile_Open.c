#include "m2c.h"
#include "ov004_class_state.h"

s32 BlockFile_Reset();

s32 BlockFile_Open(BlockFile *self, void *file) {
    BlockFile_Reset();
    self->unk_4 = M2C_FIELD(file, s32 *, 4);
    return 1;
}
