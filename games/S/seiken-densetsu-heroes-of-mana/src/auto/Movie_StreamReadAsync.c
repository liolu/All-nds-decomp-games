/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct MovieStream {
    u8 pad_0[0x8];
    s32 position;
    s32 file;
    s8 busy;
} MovieStream;

s32 FS_ReadFileAsync(s32, s32, s32);
s32 FS_SeekFile(s32, s32, s32);

s32 Movie_StreamReadAsync(MovieStream *stream, s32 dst, s32 size) {
    s32 alignedPos;
    s32 position;
    s32 skipSize;
    s32 readSize;

    position   = stream->position;
    alignedPos = position & ~0x1FF;
    skipSize   = position - alignedPos;
    readSize   = size + skipSize;
    if (readSize & 0x1FF) {
        readSize = (readSize & ~0x1FF) + 0x200;
    }
    FS_SeekFile(stream->file, alignedPos, 0);
    if (FS_ReadFileAsync(stream->file, dst, readSize) == -1) {
        return 0;
    }
    stream->position += size;
    stream->busy = 1;
    return skipSize;
}
