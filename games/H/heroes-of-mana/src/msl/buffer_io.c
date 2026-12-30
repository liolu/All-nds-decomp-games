#include "m2c.h"

typedef struct MslFile {
    u8 pad_0[0x18];
    u32 position;
    s32 buffer;
    s32 bufferSize;
    s32 bufferPtr;
    s32 bufferLength;
    u32 bufferAlignment;
    u8 pad_30[0x4];
    u32 bufferPosition;
} MslFile;

void __prep_buffer(MslFile *file) {
    s32 bufferSize;

    file->bufferPtr      = file->buffer;
    bufferSize           = file->bufferSize;
    file->bufferLength   = bufferSize;
    file->bufferLength   = bufferSize - (file->position & file->bufferAlignment);
    file->bufferPosition = file->position;
}
