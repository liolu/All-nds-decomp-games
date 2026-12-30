#include "m2c.h"
#include "ov004_class_state.h"

s32 BlockFile_GetHeaderWord8(BlockFile *self) {
    void *header;

    header = ((void *) self->unk_4);
    if (header != NULL) {
        return M2C_FIELD(header, s32 *, 8);
    }
    return 0;
}
