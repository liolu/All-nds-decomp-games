/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e0df4 */
#include "m2c.h"

typedef unsigned long size_t;

struct Anim {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void play(s32 id);
};

struct Point {
    s16 x;
    s16 y;
};

extern "C" {
void *func_0204e330(s32 size);
void func_02058518(void *sprite);
void func_0205880c(void *sprite, void *resource);
void func_0205896c(void *sprite);
extern Point data_ov002_020f1d46[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Sprite {
    u8 unk_00[0x1C];
    u16 hidden;
    u8 unk_1E[6];
    Anim *anim;
    s32 ox;
    s32 oy;
    s32 oz;
    u8 unk_34[0xC];
    s32 x;
    s32 y;
    s32 sx;
    s32 sy;
    u8 unk_50[4];
    u8 priority;
    u8 unk_55[7];
    u8 unk_5C;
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
    u8 unk_00[0x20];
    Sprite *sprites[7];
};

static inline Sprite *Create(void *resource) {
    Sprite *s = new Sprite;
    func_0205880c(s, resource);
    func_0205896c(s);
    s->unk_5C = 0;
    s->setScale(0x1000, 0x1000);
    s->setOrigin(0, 0, 0x20000);
    s->priority = 0xF;
    return s;
}

extern "C" void func_ov002_020e0df4(Self *self, void *resource) {
    int i;

    for (i = 0; i < 7; i++) {
        self->sprites[i] = Create(resource);
        self->sprites[i]->setPos(data_ov002_020f1d46[i].x << 12, data_ov002_020f1d46[i].y << 12);
        self->sprites[i]->anim->play(i == 0 ? 0x19 : 0x1A);
        self->sprites[i]->hidden = 1;
    }
}
