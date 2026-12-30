#include "m2c.h"

typedef struct MovieStream {
    u8 pad_0[0xC];
    s32 file;
    u8 busy;
} MovieStream;

s32 FS_WaitAsync(s32);

void Movie_StreamWaitAsync(MovieStream *stream) {
    if (stream->busy == 1) {
        FS_WaitAsync(stream->file);
    }
    stream->busy = 0;
}
