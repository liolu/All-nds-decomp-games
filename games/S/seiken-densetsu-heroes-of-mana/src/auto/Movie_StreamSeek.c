/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct MovieStream {
    u8 pad_0[0x8];
    s32 position;
    s32 file;
    u8 busy;
} MovieStream;

s32 FS_SeekFile(s32, s32, s32);
s32 FS_WaitAsync(s32);

s32 Movie_StreamSeek(MovieStream *stream, s32 position) {
    if (stream->busy == 1) {
        FS_WaitAsync(stream->file);
        stream->busy = 0;
    }
    if (FS_SeekFile(stream->file, position, 0) == 0) {
        return 0;
    }
    stream->position = position;
    return 1;
}
