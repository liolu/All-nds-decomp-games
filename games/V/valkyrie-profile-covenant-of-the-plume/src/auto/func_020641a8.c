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

int func_020641a8(Buffers *self, int size, u8 *data) {
    self->data     = data;
    self->dataSize = size;
    if (self->data != NULL) {
        self->dataExternal = 1;
        self->dataUsed     = size;
    } else {
        self->data = func_0204e3a0(size);
        if (self->data == NULL) {
            return 0;
        }
        self->dataExternal = 0;
    }
    return 1;
}
