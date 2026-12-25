/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void on(int duration);
    virtual void off(int duration);
};

struct Sprite {
    /* 0x00 */ u8 unk_0[0x1C];
    /* 0x1C */ u16 flags;
    /* 0x1E */ u8 unk_1E[0x2A];
    /* 0x48 */ int scaleX;
    /* 0x4C */ int scaleY;
    /* 0x50 */ u8 unk_50[0xF];
    /* 0x5F */ u8 dirtyFlags;
    /* 0x60 */ u8 unk_60[0x18];
    /* 0x78 */ int duration;
    /* 0x7C */ u8 unk_7C[0x12];
    /* 0x8E */ u8 state;
    /* 0x8F */ u8 unk_8F[0x1D];
    /* 0xAC */ Child *child;
};

static inline void Sprite_SetScale(Sprite *self, int x, int y) {
    self->dirtyFlags &= ~4;
    self->scaleX = x;
    self->scaleY = y;
}

static inline void Sprite_Open(Sprite *self, int duration) {
    if (self->state != 0) {
        if (duration == 0) {
            Sprite_SetScale(self, self->scaleX, 0x1000);
            self->flags &= ~1;
            self->state = 0;
        } else {
            self->state    = 2;
            self->duration = duration;
        }
    }
}

void func_ov009_020c6a80(Sprite *self, int duration) {
    Sprite_Open(self, duration);
    if (self->child != 0) {
        self->child->on(duration);
    }
}
}
