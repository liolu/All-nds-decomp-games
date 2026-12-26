/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020d6738 */
#include "m2c.h"

typedef unsigned long size_t;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x34];
    s32 value;
    s32 target;
    s32 unk_3C;
    s16 frames;
    u8 unk_42;
    u8 active;
} Fade;

typedef struct {
    u8 unk_00[0x25];
    u8 loaded;
} Effect;

typedef struct {
    u8 unk_00[0x10];
    s32 archive;
    u8 unk_14[0x48];
    Effect *effect;
} Common;

typedef struct {
    u8 unk_00[0xA5C];
    void *effects;
} Global;

extern "C" {
void *func_0204e330(unsigned long size);
void func_020583fc(void *sprite);
Effect *func_02066110(void *list, int plane, int id, int archive, int arg4, int arg5, Vec3 *pos);
void func_02067c68(void *sprite, Effect *effect, int frame);
int func_020681e8(Fade *fade);
extern int data_020a1560[];
extern int data_020a15a4[];
extern Global data_020bcc00;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct SpriteVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Sprite {
    void *vtable;
    u8 unk_04[0x14];
    void *vtable2;
    u8 unk_1C[0x24];
    s32 x;
    s32 y;
    u8 unk_48[0xC];
    u8 alpha;
    u8 unk_55[3];
    s32 depth;
    u8 unk_5C[3];
    u8 flags;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    u16 unk_74;
    u16 unk_76;
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;

    Sprite() {
        func_020583fc(this);
        vtable  = data_020a1560;
        vtable2 = data_020a15a4;
        unk_60  = 0;
        unk_64  = 0;
        unk_68  = 0;
        unk_6C  = 0;
        unk_70  = 0;
        unk_74  = 0;
        unk_76  = 0;
        unk_78  = 0;
        unk_79  = 1;
        unk_7A  = 1;
    }
    ~Sprite();
};

typedef struct {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x15 */ u8 unk_15[3];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u32 step;
    /* 0x20 */ Common *common;
    /* 0x24 */ Effect *effect;
    /* 0x28 */ Sprite *sprites[2];
    /* 0x30 */ Fade fade;
    /* 0x74 */ u16 effectId;
    /* 0x76 */ u8 shown;
    /* 0x77 */ u8 close;
} Self;

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline void Sprite_SetScreen(Sprite *sprite, s32 x, s32 y) {
    sprite->flags &= ~4;
    sprite->x = x;
    sprite->y = y;
}

static inline void Sprite_SetAlpha(Sprite *sprite, int alpha) {
    sprite->alpha = (alpha * 31) >> 12;
}

static inline void Fade_Start(Fade *fade, s32 target, s16 frames) {
    fade->target = target;
    fade->frames = frames;
    fade->active = 1;
}

extern "C" void func_ov003_020d6738(Self *self) {
    switch (self->step) {
        case 0: {
            if (self->effectId == 0) {
                self->shown = 1;
                self->step  = 3;
                return;
            }
            Vec3 pos;
            pos.x        = 0;
            pos.y        = 0;
            pos.z        = 0x100000;
            self->effect = func_02066110(data_020bcc00.effects, 0, self->effectId, self->common->archive, 0, 0, &pos);
            self->step++;
            return;
        }
        case 1: {
            if (self->effect->loaded == 0) {
                return;
            }
            {
                Sprite *sprite   = new Sprite;
                self->sprites[1] = sprite;
                func_02067c68(sprite, self->effect, 0);
                Sprite_SetScreen(sprite, 0x80000, 0x8000);
                sprite->depth = 0x10;
                sprite->alpha = 0;
            }
            {
                Sprite *sprite   = new Sprite;
                self->sprites[0] = sprite;
                func_02067c68(sprite, self->common->effect, 0x20);
                Sprite_SetScreen(sprite, 0x80000, 0);
                sprite->depth = 0x20;
                sprite->alpha = 0;
            }
            self->fade.value = 0;
            Fade_Start(&self->fade, 0x1000, 0x10);
            self->step++;
            return;
        }
        case 2: {
            int done  = func_020681e8(&self->fade);
            int alpha = self->fade.value;
            Sprite_SetAlpha(self->sprites[0], FxMul(alpha, 0xE00));
            Sprite_SetAlpha(self->sprites[1], alpha);
            if (done == 0) {
                return;
            }
            self->shown = 1;
            self->step++;
            return;
        }
        case 3:
            if (self->close == 0) {
                return;
            }
            if (self->effectId == 0) {
                self->close = 0;
                self->step  = 5;
                return;
            }
            Fade_Start(&self->fade, 0, 0x10);
            self->step++;
            return;
        case 4: {
            int done  = func_020681e8(&self->fade);
            int alpha = self->fade.value;
            Sprite_SetAlpha(self->sprites[0], FxMul(alpha, 0xE00));
            Sprite_SetAlpha(self->sprites[1], alpha);
            if (done == 0) {
                return;
            }
            self->close = 0;
            self->step++;
            return;
        }
        case 5: {
            for (int i = 0; i < 2; i++) {
                if (self->sprites[i] != 0) {
                    ((SpriteVirtual *) self->sprites[i])->destroy(0);
                    self->sprites[i] = 0;
                }
            }
            self->unk_18 = 0;
            self->flags |= 1;
            break;
        }
    }
}
