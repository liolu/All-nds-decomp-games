/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Shape {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Tile;

struct Overlay {
    /* 0x000 */ void *vtable;
    /* 0x004 */ u8 unk_004[0x10];
    /* 0x014 */ u8 flags;
    /* 0x015 */ u8 unk_015[0x1F];
    /* 0x034 */ Tile *tiles[0x40];
    /* 0x134 */ int counts[0x40];
    /* 0x234 */ Shape *shapes[0x40];
    /* 0x334 */ u8 unk_334[0x16];
    /* 0x34A */ s16 alpha;
    /* 0x34C */ u16 phase;
    /* 0x34E */ u8 kind;
    /* 0x34F */ u8 state;
    /* 0x350 */ u8 dirty;
    /* 0x351 */ u8 visible;
};

extern "C" {
extern u16 data_020b8258; /* elapsed frames */
extern const s16 data_0208ee10[];
void func_0204f954(Shape *shape);
void func_02063a14(Shape *shape, int alpha);
void func_ov006_020c6490(Overlay *self);
void func_ov006_020c6808(Overlay *self);
void func_ov006_020c68bc(Overlay *self);
void func_ov006_020c694c(Overlay *self);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s16 Sin(u16 angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline void Overlay_FreeShapes(Overlay *self) {
    for (int i = 0; i < 0x40; i++) {
        if (self->shapes[i] != 0) {
            func_0204f954(self->shapes[i]);
            self->shapes[i]->destroy(0);
            self->shapes[i] = 0;
        }
    }
}

static inline void Overlay_ClearCounts(Overlay *self) {
    for (int i = 0; i < 0x40; i++) {
        self->counts[i] = 0;
    }
}

static inline void Overlay_Rebuild(Overlay *self) {
    Overlay_FreeShapes(self);
    Overlay_ClearCounts(self);
    switch (self->kind) {
        case 1:
            func_ov006_020c6808(self);
            break;
        case 2:
            func_ov006_020c68bc(self);
            break;
        case 3:
            func_ov006_020c694c(self);
            break;
    }
    func_ov006_020c6490(self);
}

void func_ov006_020c6c40(Overlay *self) {
    if (self->dirty) {
        Overlay_Rebuild(self);
        self->dirty = 0;
    }
    switch (self->state) {
        case 0:
            break;
        case 1:
            self->alpha = 0;
            self->phase = 0;
            self->state++;
        /* fallthrough */
        case 2: {
            s16 alpha = self->alpha + data_020b8258 * 0x119;
            if (alpha >= 0xB00) {
                alpha = 0xB00;
                self->state++;
            }
            self->alpha = alpha;
            break;
        }
        case 3:
            self->phase += data_020b8258 * 0x16C;
            self->alpha = FxMul(Sin(self->phase), 0x400) + 0xB00;
            break;
        case 4: {
            s16 alpha = self->alpha - data_020b8258 * 0x180;
            if (alpha <= 0) {
                alpha = 0;
                Overlay_FreeShapes(self);
                self->visible = 0;
            }
            self->alpha = alpha;
            break;
        }
    }
    for (int i = 0; i < 0x40; i++) {
        if (self->shapes[i] != 0) {
            func_02063a14(self->shapes[i], self->alpha);
        }
    }
    if (!self->visible) {
        self->flags |= 1;
    }
}
}
