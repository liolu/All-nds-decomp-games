/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s8 *data;
    int size;
} Chunk;

typedef struct Stream Stream;

typedef struct {
    void *unk_00[6];
    void (*getChunk)(Stream *self, int id, int size, Chunk *chunk);
    void (*ungetChunk)(Stream *self, int id, Chunk *chunk);
    void (*putChunk)(Stream *self, int id, Chunk *chunk);
    int (*getNumData)(Stream *self, int id);
} StreamVtable;

struct Stream {
    const StreamVtable *vtable;
};

typedef struct {
    s8 unk_00;
    s8 state;
    s8 channels;
    s8 unk_03;
    void *decoder;
    Stream *input;
    Stream *outputs[2];
    Chunk chunk;
    u8 unk_1C[0x18];
    int decodedSamples;
    int unk_38;
    int trapSamples;
    int trapCount;
    int unk_44;
    void (*trapFunc)(void *);
    void *trapObject;
    u8 unk_50[0x54];
    int linkSwitch;
} Decoder;

int func_02038d6c(void *decoder);
int func_02038d7c(void *decoder);
int func_02038da0(void *decoder);
void func_02038f58(void *decoder, void *data, int size);
void func_02038fc4(void *decoder);
int func_02039d78(void *data, int size, s16 *length);
void func_0203a8a8(const char *code, const char *message);
int func_0203be10(Decoder *self);
int func_0203be20(Decoder *self);
int func_0203bf4c(Decoder *self);
void func_02040728(Chunk *chunk, int size, Chunk *first, Chunk *second);

extern const char data_02099d74[];
extern const char data_02099d98[];

/* CRI: starts the decoding of the next blocks of the input stream. */
void func_0203b3ec(Decoder *self) {
    void *decoder = self->decoder;
    Stream *input = self->input;
    int ended     = 0;
    int total;
    int i;
    int size;
    int blockSamples;
    int decoded;
    int outputSize;
    s16 length;
    Chunk rest;
    Chunk rest2;

    if (self->trapSamples >= 0 && self->trapCount >= self->trapSamples) {
        if (self->trapFunc != NULL) {
            self->trapFunc(self->trapObject);
        }
    }
    if (self->unk_03 == 1 && input->vtable->getNumData(input, 1) == 0) {
        self->state = 3;
        return;
    }
    input->vtable->getChunk(input, 1, 0x7FFFFFFF, &self->chunk);
    if (func_02038d6c(decoder) == 0 && self->chunk.size >= 4) {
        s16 v = *(s16 *) self->chunk.data;
        if ((u16) (s16) (((v >> 8) & 0xFF) | ((v << 8) & 0xFF00)) == 0x8001) {
            self->state = 3;
            if (func_02039d78(self->chunk.data, self->chunk.size, &length) == 0) {
                if (length > self->chunk.size) {
                    input->vtable->ungetChunk(input, 1, &self->chunk);
                    return;
                }
                func_02040728(&self->chunk, length, &self->chunk, &rest);
                input->vtable->putChunk(input, 0, &self->chunk);
                input->vtable->ungetChunk(input, 1, &rest);
            }
            if (self->linkSwitch == 0) {
                return;
            }
            do {
                input->vtable->getChunk(input, 1, 0x7FFFFFFF, &self->chunk);
                size = self->chunk.size;
                if (size == 0) {
                    return;
                }
                for (i = 0; i < size; i++) {
                    if (self->chunk.data[i] != 0) {
                        break;
                    }
                }
                func_02040728(&self->chunk, i, &self->chunk, &rest);
                input->vtable->putChunk(input, 0, &self->chunk);
                input->vtable->ungetChunk(input, 1, &rest);
            } while (i >= size);
            return;
        }
    }
    total = func_0203be20(self);
    if (self->decodedSamples >= total) {
        if (func_02038d6c(decoder) != 1 || func_0203bf4c(self) != 1) {
            ended = 1;
        }
    } else if (func_02038d6c(decoder) == 10 && self->decodedSamples + 0x240 >= total) {
        ended = 1;
    }
    if (ended != 0) {
        self->state = 3;
        input->vtable->ungetChunk(input, 1, &self->chunk);
        return;
    }
    outputSize = func_0203be10(self);
    if (outputSize > self->outputs[0]->vtable->getNumData(self->outputs[0], 0) / 2) {
        input->vtable->ungetChunk(input, 1, &self->chunk);
        return;
    }
    if (func_0203bf4c(self) != 1 && func_02038d6c(decoder) == 1) {
        if (func_02038da0(decoder) == 16) {
            blockSamples = func_02038d7c(self->decoder);
            decoded      = self->decodedSamples;
            if (decoded + self->chunk.size / blockSamples / 2 > total) {
                func_02040728(&self->chunk, blockSamples * (total - decoded) * 2, &self->chunk, &rest2);
                input->vtable->ungetChunk(input, 1, &rest2);
            }
        } else {
            func_0203a8a8(data_02099d74, data_02099d98);
        }
    }
    if (func_02038d6c(decoder) == 10) {
        input->vtable->ungetChunk(input, 1, &self->chunk);
    }
    func_02038f58(decoder, self->chunk.data, self->chunk.size);
    func_02038fc4(decoder);
}
