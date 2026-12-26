/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov002_020e7dbc */
#include "m2c.h"

typedef unsigned long size_t;

struct Anim {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void play(s32 id);
};

extern "C" {
void *func_0204e330(size_t size);
void func_02058518(void *self);
void func_0205880c(void *self, void *resource);
void func_0205896c(void *self);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Sprite {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[0x1C - 0x15];
    u16 hidden;
    u8 unk_1E[0x24 - 0x1E];
    Anim *anim;
    s32 ox, oy, oz;
    u8 unk_34[0x40 - 0x34];
    s32 x;
    s32 y;
    s32 sx;
    s32 sy;
    u8 unk_50[0x5C - 0x50];
    u8 priority;
    u8 unk_5D[2];
    u8 b0 : 2;
    u8 matrix : 1;

    Sprite() {
        func_02058518(this);
    }
    void setPos(s32 nx, s32 ny) {
        matrix = 0;
        x      = nx;
        y      = ny;
    }
    void setScale(s32 nx, s32 ny) {
        matrix = 0;
        sx     = nx;
        sy     = ny;
    }
    void setOrigin(s32 nx, s32 ny, s32 nz) {
        matrix = 0;
        ox     = nx;
        oy     = ny;
        oz     = nz;
    }
};

struct Self {
    u8 unk_000[0x18];
    Sprite *arr18[4];
    Sprite *arr28[4];
    Sprite *arr38[4];
    Sprite *arr48[4];
    Sprite *arr58[4];
    u8 unk_068[0x258 - 0x68];
    u8 b258[4];

    void setKind(u16 index, u8 kind) {
        if (arr28[index] != 0) {
            b258[index] = kind;
        }
    }
};

static inline Sprite *Create(void *resource, u16 hidden) {
    Sprite *s = new Sprite;
    func_0205880c(s, resource);
    func_0205896c(s);
    s->priority = 3;
    s->setScale(0x1000, 0x1000);
    s->setOrigin(0, 0, 0x20000);
    s->hidden = hidden;
    return s;
}

extern "C" void func_ov002_020e7dbc(Self *self, void *resource) {
    for (int i = 0; i < 4; i++) {
        Sprite *s;
        s = Create(resource, 0);
        s->anim->play(0x61);
        self->arr58[i] = s;
        s->flags |= 1;
        s = Create(resource, 1);
        s->setPos(0x80000, 0x60000);
        self->arr38[i] = s;
        s              = Create(resource, 1);
        s->setPos(0, -0x10000);
        self->arr28[i] = s;
        self->setKind(i, 0);
        s              = Create(resource, 1);
        self->arr48[i] = s;
    }
}
