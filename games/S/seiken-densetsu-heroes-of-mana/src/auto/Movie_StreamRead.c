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
s32 FS_ReadFile(s32, s32, s32);

s32 Movie_StreamRead(MovieStream *stream, s32 dst, s32 size) {
    if (stream->busy == 1) {
        FS_WaitAsync(stream->file);
        FS_SeekFile(stream->file, stream->position, 0);
        stream->busy = 0;
    }
    if (FS_ReadFile(stream->file, dst, size) == -1) {
        return 0;
    }
    stream->position += size;
    return 1;
}
