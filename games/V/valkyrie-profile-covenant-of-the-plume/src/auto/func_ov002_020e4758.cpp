/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e4758 */
#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32 x);
};

struct Ent {
    u8 unk_00[0x14];
    u8 unk_14;
    u8 unk_15[7];
    u16 unk_1C;
    u8 unk_1E[6];
    Obj *unk_24;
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

struct Screen {
    u8 unk_000[4];
    u16 tiles[0x400];
    u8 unk_804[4];
    u8 dirty;
};

struct Battle {
    u8 unk_00[0x14];
    Screen *screen;
};

struct Work {
    u8 unk_000[0xA60];
    Battle *battle;
};

struct Self {
    u8 unk_00[0x18];
    s32 mode;
    s32 unk_1C;
    s32 unk_20;
    u16 state;
    u8 unk_26[7];
    u8 unk_2D;
    u8 unk_2E[6];
    s32 unk_34;
    u8 unk_38[0x148 - 0x38];
    s16 unk_148;
    s16 unk_14A;
    s16 pos;
    s16 target;
    s16 step;
    u8 unk_152[0x17C - 0x152];
    void *unk_17C;
    void *unk_180;
    Ent *unk_184;
    Ent *unk_188;
    Ent *unk_18C;
    Ent *unk_190;
    Ent *unk_194[2];
    u8 unk_19C[0x9F0 - 0x19C];
    u8 unk_9F0;
    u8 unk_9F1[3];
    u8 unk_9F4;
    u8 unk_9F5;
    u8 unk_9F6[0xA58 - 0x9F6];
    u8 unk_A58;
    u8 unk_A59;
    u8 unk_A5A;
};

static inline void Ent_SetPos(Ent *ent, s16 x, s16 y) {
    ent->flags &= ~4;
    ent->x = x << 12;
    ent->y = y << 12;
}

extern "C" {
extern void *data_020b8260;
void *func_0204e330(s32 size);
void *func_ov002_020dff40(void *p);
void func_ov002_020e00d0(void *p, void *file, u32 count, u8 flag);
void func_ov002_020e0270(void *p, s32 a);
void func_ov002_020e030c(void *p, s8 a);
void func_ov002_020e0364(void *p, s8 a);
void func_0204ffe4(void *list, void *p);
void func_02058518(void *p);
void func_0205880c(void *p, void *file);
void func_0205896c(void *p);
void func_ov002_020e7758(Self *self, s32 a, s32 b, s32 c);
void func_02007120(u32 value, void *dst, u32 size);
void func_ov002_020e02d0(void *p, s16 x, s16 y);
void func_ov002_020e6394(Self *self);
void func_ov002_020e5f7c(Self *self);
void func_ov002_020e6114(Self *self, s32 a);
s32 func_ov002_020e62d8(Self *self);

static inline void PlaceParts(Self *self) {
    s32 i;

    if (self->unk_17C != 0) {
        func_ov002_020e02d0(self->unk_17C, 0x44, 0xB5 - self->pos);
    }
    if (self->unk_180 != 0) {
        func_ov002_020e02d0(self->unk_180, self->unk_148, self->unk_14A - self->pos);
    }
    if (self->unk_184 != 0) {
        Ent_SetPos(self->unk_184, 0x30, 0x94 - self->pos);
    }
    if (self->unk_188 != 0) {
        Ent_SetPos(self->unk_188, 0x30, 0x94 - self->pos);
    }
    if (self->unk_A59 != 0) {
        for (i = 0; i < 2; i++) {
            Ent *ent = self->unk_194[i];
            s16 x    = self->unk_A5A + 0x30;
            s16 y    = 0x94 - self->pos;
            Ent_SetPos(ent, x, y);
        }
    }
}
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
struct Base80 {
    Base80() {
        func_ov002_020dff40(this);
    }
    ~Base80();
};
struct Number : public Base80 {
    u8 pad[0x80];
    Number() {}
};
extern "C" {
static inline Ent *CreateEnt(void *file) {
    Ent *ent = (Ent *) new Sprite;
    func_0205880c(ent, file);
    func_0205896c(ent);
    ent->unk_5C = 1;
    ent->flags &= ~4;
    ent->scaleX = 0x1000;
    ent->scaleY = 0x1000;
    ent->flags &= ~4;
    ent->unk_28 = 0;
    ent->unk_2C = 0;
    ent->unk_30 = 0x20000;
    return ent;
}

static inline void Ent_Show(Ent *ent, s32 cell) {
    ent->unk_14 |= 1;
    ent->unk_1C = 1;
    ent->unk_24->v(cell);
}

static inline void *CreateNumber(void) {
    void *number = new Number;
    return number;
}

static inline void MoveCursor(Self *self, u8 value) {
    s32 off       = 0;
    self->unk_9F5 = value;
    if (self->unk_9F5 == 1) {
        off = 2;
    }
    Ent_SetPos(self->unk_18C, off + 0x100, off + 0xC0);
}

/* Creates the numbers and the icons of the status panel. */
void func_ov002_020e4758(Self *self, s32 arg1, void *file, u8 arg3) {
    self->unk_2D                 = arg3;
    *(volatile u32 *) 0x04000000 = *(volatile u32 *) 0x04000000 & ~0x1F00;
    self->unk_1C                 = 0;
    self->unk_20                 = 0x10;

    self->unk_17C = CreateNumber();
    func_ov002_020e00d0(self->unk_17C, file, 3, 1);
    func_ov002_020e0270(self->unk_17C, 0);
    func_0204ffe4(data_020b8260, self->unk_17C);

    self->unk_180 = CreateNumber();
    func_ov002_020e00d0(self->unk_180, file, 3, 1);
    func_ov002_020e0270(self->unk_180, 2);
    func_ov002_020e030c(self->unk_180, 0);
    func_ov002_020e0364(self->unk_180, 1);
    func_0204ffe4(data_020b8260, self->unk_180);

    self->unk_184 = CreateEnt(file);
    self->unk_184->unk_24->v(0x14);
    self->unk_184->unk_1C = 1;
    self->unk_188         = CreateEnt(file);

    self->unk_18C = CreateEnt(file);
    Ent_Show(self->unk_18C, 0x4D);
    self->unk_190 = CreateEnt(file);
    Ent_Show(self->unk_190, 0x4C);

    MoveCursor(self, 0);
    Ent_SetPos(self->unk_190, 0x100, 0xC0);
    self->unk_148 = 0x30;
    self->unk_14A = 0x94;
    self->pos     = -0x40;
    PlaceParts(self);
    self->unk_9F5 = 0;
    self->unk_9F4 = 0;
    self->unk_9F0 = 0;
}
}
