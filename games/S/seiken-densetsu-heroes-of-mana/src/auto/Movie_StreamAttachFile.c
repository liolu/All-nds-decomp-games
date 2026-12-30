/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct MovieFile {
    u8 pad_0[0x24];
    s32 top;
    s32 bottom;
    s32 pos;
} MovieFile;

typedef struct MovieStream {
    u8 pad_0[0x4];
    s32 size;
    s32 position;
    MovieFile *file;
    s8 busy;
} MovieStream;

s32 Movie_StreamAttachFile(MovieStream *stream, MovieFile *file) {
    stream->file     = file;
    stream->size     = stream->file->bottom - stream->file->top;
    stream->position = stream->file->pos - stream->file->top;
    stream->busy     = 0;
    return 1;
}
