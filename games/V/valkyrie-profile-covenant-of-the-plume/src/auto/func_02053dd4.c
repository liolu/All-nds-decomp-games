/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[3];
    /* 0x03 */ u8 shift;
    /* 0x04 */ u8 *keys;
    /* 0x08 */ int unk_08[2];
    /* 0x10 */ u8 stride;
    /* 0x14 */ int unk_14[3];
    /* 0x20 */ int *cursor;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int *values;
} Reader;

extern Reader *data_020b8b9c;

void func_02053dd4(int index, int count) {
    Reader *reader = data_020b8b9c;
    int i;
    s16 *src;

    src            = (s16 *) (reader->keys + reader->stride * index);
    reader->cursor = reader->values;
    for (i = 0; i < count; i++) {
        data_020b8b9c->values[i] = *src++ << data_020b8b9c->shift;
    }
}
