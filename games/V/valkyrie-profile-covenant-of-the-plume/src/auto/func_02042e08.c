/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 *data;
    s32 size;
} Chunk;

typedef struct Stream Stream;

typedef struct {
    void *unk_00[6];
    void (*getChunk)(Stream *self, s32 id, s32 size, Chunk *chunk);
    void (*ungetChunk)(Stream *self, s32 id, Chunk *chunk);
    void (*putChunk)(Stream *self, s32 id, Chunk *chunk);
    s32 (*getNumData)(Stream *self, s32 id);
} StreamVtable;

struct Stream {
    const StreamVtable *vtable;
};

typedef struct {
    s8 used;
    u8 flags;
    s8 num;
    s8 numReq;
    s8 surround;
    u8 speed;
    s8 f6;
    s8 f7;
    s32 f8[2];
    Stream *src[2];
    s16 f18;
    s16 pan[2];
    s16 f1E;
    void *ch[2];
    s16 *buffer;
    u16 size;
    u16 readPos;
    u16 writePos;
    u16 blockSamples;
} Voice;

typedef struct {
    Voice voices[4];
    s16 *work;
} Mgr;

extern Mgr data_020b74d4;

void func_02010194(void *dst, const void *src, u32 size);
void func_02040728(Chunk *chunk, s32 size, Chunk *first, Chunk *second);
u16 func_02044524(void *ch, u32 size, u16 *out);
u32 func_0204470c(void *ch, s16 *data, u32 size);
void func_0204b89c(s16 *src, s32 srcLength, s16 *dst, s32 dstLength);

/* CRI: feeds the sound channels of a voice from its streams. */
void func_02042e08(Voice *v) {
    Chunk chunks[2];
    Chunk rests[2];
    u16 length;
    u16 length0;
    u16 length1;
    u16 done;
    s32 avail;
    s32 outSamples;
    u16 done1;
    s32 samples;
    u16 i;
    s32 size;
    u16 used;
    s16 *data;

    if (v->numReq == 1) {
        if (v->size >= 6) {
            chunks[0].data = NULL;
            data           = v->buffer + v->readPos;
            size           = v->size;
        } else {
            avail = v->src[0]->vtable->getNumData(v->src[0], 1);
            if (avail > 0) {
                v->src[0]->vtable->getChunk(v->src[0], 1, avail, &chunks[0]);
                data = chunks[0].data;
                size = chunks[0].size;
                if (v->speed != 0) {
                    if (avail >= v->blockSamples * 2) {
                        samples = v->blockSamples;
                        if (size < v->blockSamples * 2) {
                            func_02010194(data_020b74d4.work, data, size);
                            v->src[0]->vtable->putChunk(v->src[0], 0, &chunks[0]);
                            used = samples * 2 - size;
                            v->src[0]->vtable->getChunk(v->src[0], 1, used, &chunks[0]);
                            func_02010194(data_020b74d4.work + size / 2, chunks[0].data, chunks[0].size);
                            size = chunks[0].size;
                            data = data_020b74d4.work;
                        } else {
                            used = v->blockSamples * 2;
                        }
                    } else if (v->flags & 4) {
                        samples = size / 2;
                        used    = size;
                    } else {
                        data = NULL;
                        size = 0;
                        used = 0;
                    }
                    if (size != 0) {
                        outSamples = (samples * v->speed / 100) & ~3;
                        size       = outSamples * 2;
                        func_0204b89c(data, samples, v->buffer + v->writePos, outSamples);
                        v->writePos = v->writePos + outSamples;
                        data        = v->buffer + v->readPos;
                        v->size += (u16) size;
                    }
                }
            } else {
                size = v->size;
                if (size == 0) {
                    return;
                }
                data           = v->buffer + v->readPos;
                chunks[0].data = NULL;
            }
        }
        if (v->num == 2 && v->surround >= 1) {
            done  = func_02044524(v->ch[0], size, &length0);
            done1 = func_02044524(v->ch[1], size, &length1);
            if (done > done1) {
                done   = done1;
                length = length1;
            } else {
                length = length0;
            }
            if (length != 0 && v->surround != 2) {
                func_0204470c(v->ch[0], data, length);
                func_0204470c(v->ch[1], data, length);
            }
        } else {
            done = func_02044524(v->ch[0], size, &length);
            if (length != 0) {
                func_0204470c(v->ch[0], data, length);
            }
        }
        if (v->speed != 0) {
            if (v->size != 0) {
                v->readPos += done / 2;
                v->size -= done;
                if (v->size < 6) {
                    if (v->size != 0) {
                        func_02010194(v->buffer, v->buffer + v->readPos, v->size);
                    }
                    v->writePos = v->size / 2;
                    v->readPos  = 0;
                }
            }
        } else {
            used = done;
        }
    } else {
        s32 avail0 = v->src[0]->vtable->getNumData(v->src[0], 1);
        s32 avail1 = v->src[1]->vtable->getNumData(v->src[1], 1);
        u16 done0;
        v->src[0]->vtable->getChunk(v->src[0], 1, avail0, &chunks[0]);
        v->src[1]->vtable->getChunk(v->src[1], 1, avail1, &chunks[1]);
        done0 = func_02044524(v->ch[0], chunks[0].size, &length0);
        used  = func_02044524(v->ch[1], chunks[1].size, &length1);
        if (done0 > used) {
            length = length1;
        } else {
            used   = done0;
            length = length0;
        }
        if (length != 0) {
            func_0204470c(v->ch[0], chunks[0].data, length);
            func_0204470c(v->ch[1], chunks[1].data, length);
        }
    }
    if (chunks[0].data == NULL) {
        return;
    }
    for (i = 0; i < v->numReq; i++) {
        if (used == chunks[i].size) {
            v->src[i]->vtable->putChunk(v->src[i], 0, &chunks[i]);
        } else if (used == 0) {
            v->src[i]->vtable->ungetChunk(v->src[i], 1, &chunks[i]);
        } else {
            func_02040728(&chunks[i], used, &chunks[i], &rests[i]);
            v->src[i]->vtable->putChunk(v->src[i], 0, &chunks[i]);
            v->src[i]->vtable->ungetChunk(v->src[i], 1, &rests[i]);
        }
    }
}
