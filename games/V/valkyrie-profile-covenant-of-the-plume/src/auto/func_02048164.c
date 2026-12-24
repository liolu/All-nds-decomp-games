/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 *data;
    s32 size;
} Chunk;

typedef struct SourceVt SourceVt;

typedef struct {
    SourceVt *vt;
} Source;

struct SourceVt {
    void *unk_00[6];
    void (*take)(Source *, s32, s32, Chunk *);
    void (*giveBack)(Source *, s32, Chunk *);
    void (*put)(Source *, s32, Chunk *);
    s32 (*available)(Source *, s32);
};

typedef struct {
    void *unk_00;
    void *unk_04;
    s8 unk_08;
    s8 unk_09;
    s8 unk_0A;
    s8 unk_0B;
    s32 unk_0C;
    Source *unk_10;
    Source *unk_14[3];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    void (*unk_44)(void *);
    void *unk_48;
    void (*unk_4C)(void *, s32, u8 *, s32);
    void *unk_50;
} Stream;

extern s32 func_02045618(void *);
extern s32 func_020456ec(void *);
extern s32 func_02045700(void *, u8 *, s32, s32);
extern s32 func_020457bc(void *);
extern void func_020483c8(Chunk *, s32, Chunk *, Chunk *);
extern s32 func_02048450(Stream *);
extern s32 func_02048460(Stream *);
extern s32 func_02048c24(void *);
extern s32 func_02048c2c(void *);

void func_02048164(Stream *self) {
    Chunk chunk;
    Chunk rest;
    void *decoder  = self->unk_00;
    Source *source = self->unk_10;
    s32 bytes;
    s32 samples;
    s32 count;
    s32 used;
    s32 total;
    s32 state;

    if (self->unk_0B == 1 && source->vt->available(source, 1) == 0 && func_02048c2c(self->unk_04) == 1) {
        self->unk_09 = 3;
        return;
    }
    samples = func_02048460(self);
    bytes   = func_02048450(self) / 8;
    if (self->unk_14[0]->vt->available(self->unk_14[0], 0) / bytes < samples) {
        return;
    }
    if (func_020456ec(decoder) != 0) {
        state = func_02045618(decoder);
        if (state == 1) {
            self->unk_09 = 3;
            return;
        }
        if (state == -1) {
            return;
        }
    }
    self->unk_14[0]->vt->take(self->unk_14[0], 0, samples * bytes, &chunk);
    if (samples != chunk.size / bytes) {
        self->unk_14[0]->vt->giveBack(self->unk_14[0], 0, &chunk);
        return;
    }
    count = func_02045700(decoder, chunk.data, 0, samples);
    if (self->unk_20 < 0x1E0) {
        used = 0;
    } else {
        used = count;
    }
    total = func_020457bc(self->unk_00);
    if (used + self->unk_28 > total) {
        used = total - self->unk_28;
    }
    func_020483c8(&chunk, used * bytes, &chunk, &rest);
    if (self->unk_4C != NULL && used > 0) {
        self->unk_4C(self->unk_50, 0, chunk.data, chunk.size);
    }
    self->unk_14[0]->vt->put(self->unk_14[0], 1, &chunk);
    self->unk_14[0]->vt->giveBack(self->unk_14[0], 0, &rest);
    self->unk_20 += count;
    self->unk_24 = (func_02048c24(self->unk_04) + 7) / 8;
    self->unk_28 += used;
    self->unk_2C += count;
    self->unk_38 += count;
    if (self->unk_34 >= 0 && self->unk_38 >= self->unk_34 && self->unk_44 != NULL) {
        self->unk_44(self->unk_48);
    }
    if (self->unk_28 >= total) {
        self->unk_09 = 3;
    }
}
