#include "m2c.h"
#include "ov004_class_state.h"

s32 BlockFile_CheckMagic(BlockFile *self, s8 *magic) {
    u8 *header;

    header = (u8 *) self->unk_4;
    if (header == NULL) {
        return 0;
    }
    if ((header[0] == magic[0]) && (header[1] == magic[1]) && (header[2] == magic[2]) && (header[3] == magic[3])) {
        return 1;
    }
    return 0;
}
