/* compiler: 2.0/sp2p2  */
/* func_0203bad4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203bad4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    void *data;
    int size;
} Chunk;
typedef struct Stream Stream;
typedef struct {
    void *unk_00[6];
    void (*getChunk)(Stream *self, int id, int size, Chunk *chunk);
    void (*ungetChunk)(Stream *self, int id, Chunk *chunk);
    void (*putChunk)(Stream *self, int id, Chunk *chunk);
} StreamVtable;
struct Stream {
    const StreamVtable *vtable;
};
typedef struct {
    s8 unk_00[2];
    s8 channels;
    u8 unk_03[9];
    Stream *streams[39];
    int skipSamples;
    int muteSamples;
} Decoder;
extern void func_0200e80c(void *dst, int value, u32 size);
void func_020389c0(Decoder *self) {
    Chunk chunk;
    int i;
    int size;
    int samples;

    size = self->skipSamples * 2;
    for (i = 0; i < self->channels; i++) {
        self->streams[i]->vtable->getChunk(self->streams[i], 0, 0x7FFFFFFF, &chunk);
        size = size < chunk.size ? size : chunk.size;
        self->streams[i]->vtable->ungetChunk(self->streams[i], 0, &chunk);
    }
    samples = size / 2;
    size    = samples * 2;
    if (size <= 0) {
        return;
    }
    for (i = 0; i < self->channels; i++) {
        self->streams[i]->vtable->getChunk(self->streams[i], 0, size, &chunk);
        func_0200e80c(chunk.data, 0, size);
        self->streams[i]->vtable->putChunk(self->streams[i], 1, &chunk);
    }
    self->skipSamples -= samples;
}
