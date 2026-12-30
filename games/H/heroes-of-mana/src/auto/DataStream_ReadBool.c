#include "m2c.h"

typedef struct DataStream {
    u8 unk_00[0xc];
    u8 *cursor;
} DataStream;

s32 DataStream_ReadBool(DataStream *stream) {
    u8 *ptr  = stream->cursor;
    u8 value = *ptr;

    stream->cursor = ptr + 1;
    return value != 0;
}
