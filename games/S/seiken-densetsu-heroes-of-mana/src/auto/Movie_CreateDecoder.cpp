/* compiler: 1.2/sp3 */
#include "m2c.h"

struct FileStream {
    virtual void destroy();
    virtual void destroyAndFree();
    s32 size;
    s32 position;
};

extern "C" {
extern s32 gMovieStreamVtable[];
extern s32 gMovieFileStreamVtable[];
void *Movie_AllocStreamObject(s32);
s32 Movie_StreamAttachFile(FileStream *, s32);
void *Movie_AllocDecoderObject(s32);
void *Movie_InitDecoderPointers(void *);
s32 Movie_OpenDecoderOnStream(void *, FileStream *, s32, s32);
void Movie_ShutdownDecoder(void *);
void Movie_FreeDecoderObject(void *);
void *Movie_CreateDecoder(s32 file, s32 bufferCount, s32 loop);
}

void *Movie_CreateDecoder(s32 file, s32 bufferCount, s32 loop) {
    FileStream *stream = (FileStream *) Movie_AllocStreamObject(0x14);
    void *decoder;
    if (stream != 0) {
        *(s32 **) stream = gMovieStreamVtable;
        stream->size     = 0;
        stream->position = 0;
        *(s32 **) stream = gMovieFileStreamVtable;
    }
    if (stream == 0) {
        return 0;
    }
    if (Movie_StreamAttachFile(stream, file) == 0) {
        if (stream != 0) {
            stream->destroyAndFree();
        }
        return 0;
    }
    decoder = Movie_AllocDecoderObject(0x130);
    if (decoder != 0) {
        decoder = Movie_InitDecoderPointers(decoder);
    }
    if (Movie_OpenDecoderOnStream(decoder, stream, bufferCount, loop != 0) == 0) {
        if (decoder != 0) {
            Movie_ShutdownDecoder(decoder);
            Movie_FreeDecoderObject(decoder);
        }
        return 0;
    }
    return decoder;
}
