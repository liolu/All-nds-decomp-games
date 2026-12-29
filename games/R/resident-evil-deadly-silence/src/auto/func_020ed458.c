/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Chunk {
    u8 *data;
    s32 len;
} Chunk;

typedef struct Sj Sj;

typedef struct SjVtbl {
    void (*f0)(Sj *self);
    void (*f4)(Sj *self);
    void (*f8)(Sj *self);
    void (*destroy)(Sj *self);
    void (*f10)(Sj *self);
    void (*f14)(Sj *self);
    void (*getChunk)(Sj *self, s32 id, s32 size, Chunk *ck);
    void (*ungetChunk)(Sj *self, s32 id, Chunk *ck);
    void (*putChunk)(Sj *self, s32 id, Chunk *ck);
    s32 (*getNumData)(Sj *self, s32 id);
} SjVtbl;

struct Sj {
    SjVtbl *vtbl;
};

typedef struct File {
    void *handle;
} File;

typedef struct Queue {
    char names[32][128];
    s32 write;
    s32 read;
} Queue;

typedef struct Player {
    s32 f0[3];
    s32 stat;
    s32 f10;
    Queue queue;
    s32 frames;
    u8 pad[0x42020 - 0x1020];
    s32 pos;
    File file;
    Sj *sj;
    s32 video;
} Player;

s32 func_020f25fc(File *file);
s32 func_020edc70(void *video, u8 *data, u8 **end, s32 *out);
void func_020ed778(s32 *p, s32 v);
void func_020ed678(s32 *p, s32 v);
void func_020e43d8(Chunk *ck, s32 size, Chunk *head, Chunk *tail);
s32 func_020ed870(s32 *p);
void func_020ed860(s32 *p);

static inline s32 GetPos(Player *self) {
    return self->pos;
}

static inline s32 IsReady(Player *self, s32 len, s32 pos) {
    s32 end  = pos + len;
    s32 size = func_020f25fc(&self->file);

    return len >= 0xB400 || end >= size;
}

void func_020ed458(Player *self, s32 *out, s32 *frame) {
    Chunk ck;
    Chunk rest;
    u8 *end;
    s32 n;
    s32 type;
    s32 pos;

    for (;;) {
        self->sj->vtbl->getChunk(self->sj, 1, 0xB400, &ck);
        pos = GetPos(self);
        if (!IsReady(self, ck.len, pos)) {
            break;
        }
        end  = ck.data;
        type = func_020edc70(&self->video, ck.data, &end, out);
        if (type == 0x14) {
            n = end - ck.data;
            func_020ed778(&self->f10, 3);
            func_020ed678(&self->stat, 2);
        } else if (type == 4) {
            n = (pos + (end - ck.data) + 0x7FF) / 0x800 * 0x800 - pos;
        } else {
            n = end - ck.data;
        }
        func_020e43d8(&ck, n, &ck, &rest);
        self->sj->vtbl->putChunk(self->sj, 0, &ck);
        self->sj->vtbl->ungetChunk(self->sj, 1, &rest);
        self->pos += n;
        if (type == 4) {
            continue;
        }
        if (type == 0x14) {
            *out = 0;
        } else {
            *frame = func_020ed870(&self->frames);
            func_020ed860(&self->frames);
        }
        return;
    }
    self->sj->vtbl->ungetChunk(self->sj, 1, &ck);
    *out = 0;
}
