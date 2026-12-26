/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov002_020e4bf8 */
#include "m2c.h"

struct Ent {
    u8 unk_00[0x1C];
    u16 unk_1C;
    u8 unk_1E[0xA];
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0xC];
    s32 x;
    s32 y;
    s32 scaleX;
    s32 scaleY;
    u8 unk_50[0xC];
    u8 unk_5C;
    u8 unk_5D[2];
    u8 flags;
};

struct Self {
    u8 unk_00[0x15C];
    Ent *ents[4];
};

struct Pos {
    s16 x;
    s16 y;
};

extern "C" {
void *func_0204e330(s32 size);
void func_02058518(void *p);
void func_0205880c(void *p, void *file);
void func_0205896c(void *p);
extern const Pos data_ov002_020f1100[];
extern const Pos data_ov002_020f1102[];
}

typedef unsigned long size_t;
inline void *operator new(size_t n) {
    return func_0204e330(n);
}

struct Base60 {
    Base60() {
        func_02058518(this);
    }
    ~Base60();
};

struct Sprite : public Base60 {
    u8 pad[0x60];
    Sprite() {}
};

static inline void Ent_SetPos(Ent *ent, s16 x, s16 y) {
    ent->flags &= ~4;
    ent->x = x << 12;
    ent->y = y << 12;
}

static inline Ent *CreateEnt(void *file) {
    Ent *ent = (Ent *) new Sprite;
    func_0205880c(ent, file);
    func_0205896c(ent);
    ent->unk_5C = 3;
    ent->flags &= ~4;
    ent->scaleX = 0x1000;
    ent->scaleY = 0x1000;
    ent->flags &= ~4;
    ent->unk_28 = 0;
    ent->unk_2C = 0;
    ent->unk_30 = 0x20000;
    return ent;
}

extern "C" void func_ov002_020e4bf8(Self *self, void *file) {
    s32 i;
    Ent *ent;

    for (i = 0; i < 4; i++) {
        if (self->ents[i] == 0) {
            break;
        }
    }
    if (i == 4) {
        return;
    }
    ent         = CreateEnt(file);
    ent->unk_1C = 1;
    Ent_SetPos(ent, data_ov002_020f1100[i].x, data_ov002_020f1102[i].x);
    self->ents[i] = ent;
}
