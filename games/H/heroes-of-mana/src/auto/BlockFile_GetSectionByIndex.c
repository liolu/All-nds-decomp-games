/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov004_class_state.h"

void *BlockFile_GetSectionByIndex(BlockFile *self, s32 index) {
    s32 i;
    void *header;
    void *section;

    header = ((void *) self->unk_4);
    if ((header == NULL) || (index >= M2C_FIELD(header, u16 *, 6))) {
        return NULL;
    }
    section = header + 0xC;
    i       = 0;
    if (index > 0) {
        do {
            i += 1;
            section += M2C_FIELD(section, s32 *, 4);
        } while (i < index);
    }
    return section + 8;
}
