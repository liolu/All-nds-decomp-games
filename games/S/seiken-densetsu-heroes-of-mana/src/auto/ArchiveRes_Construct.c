#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gArchiveResVtable;

void ArchiveRes_Construct(ArchiveRes *self) {
    self->unk_0 = &gArchiveResVtable;
    self->index = 0;
}
