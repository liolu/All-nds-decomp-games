#include "m2c.h"
#include "ov004_class_state.h"

u16 BlockFile_GetSectionCount(BlockFile *self) {
    void *header;

    header = ((void *) self->unk_4);
    if (header != NULL) {
        return M2C_FIELD(header, u16 *, 6);
    }
    return 0U;
}
