/* compiler: 2.0/sp2p2  */
/* func_0203bc04 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203bc04.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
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
void func_02038af0(Decoder *self) {
    Chunk chunk;
    int i;
    int size;
    int samples;

    size = self->muteSamples * 2;
    for (i = 0; i < self->channels; i++) {
        self->streams[i]->vtable->getChunk(self->streams[i], 1, 0x7FFFFFFF, &chunk);
        size = size < chunk.size ? size : chunk.size;
        self->streams[i]->vtable->ungetChunk(self->streams[i], 1, &chunk);
    }
    samples = size / 2;
    size    = samples * 2;
    if (size <= 0) {
        return;
    }
    for (i = 0; i < self->channels; i++) {
        self->streams[i]->vtable->getChunk(self->streams[i], 1, size, &chunk);
        self->streams[i]->vtable->putChunk(self->streams[i], 0, &chunk);
    }
    self->muteSamples -= samples;
}
