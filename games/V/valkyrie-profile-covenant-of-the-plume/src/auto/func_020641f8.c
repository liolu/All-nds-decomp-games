/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void *func_0204e3a0(u32 size);

typedef struct Buffers {
    /* 0x00 */ int unk_0;
    /* 0x04 */ u8 *data;
    /* 0x08 */ int dataSize;
    /* 0x0C */ int dataUsed;
    /* 0x10 */ u16 *indices;
    /* 0x14 */ int indexCount;
    /* 0x18 */ int indexUsed;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ u8 dataExternal;
    /* 0x31 */ u8 indicesExternal;
} Buffers;

int func_020641f8(Buffers *self, int count, u16 *indices) {
    self->indices    = indices;
    self->indexCount = count;
    if (self->indices != NULL) {
        self->indicesExternal = 1;
        self->indexUsed       = self->indexCount;
    } else {
        self->indices = func_0204e3a0(count * 2);
        if (self->indices == NULL) {
            return 0;
        }
        self->indicesExternal = 0;
    }
    return 1;
}
