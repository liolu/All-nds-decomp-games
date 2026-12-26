/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Bounds {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ s32 unk_3C;
};

struct Texture {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ u8 unk_24[4];
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ u8 unk_2C[0x13];
    /* 0x3F */ s8 colorKey;
};

struct Cell {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Bounds *image;
    /* 0x10 */ Texture *palette;
};

struct Sprite {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual int prepare();
    virtual void draw();

    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ u16 flags;
    /* 0x1E */ u8 ready;
    /* 0x1F */ u8 unk_1F;
    /* 0x20 */ Cell *cell;
    /* 0x24 */ u8 unk_24[0x24];
    /* 0x48 */ s32 scaleX;
    /* 0x4C */ s32 scaleY;
    /* 0x50 */ u16 angle;
    /* 0x52 */ u16 color;
    /* 0x54 */ u8 alpha;
    /* 0x55 */ s8 shade;
    /* 0x56 */ u8 shadeRow;
    /* 0x57 */ u8 unk_57[7];
    /* 0x5E */ s8 colorKey;
    /* 0x5F */ u8 flipX : 1;
    u8 flipY : 1;
};

struct Surface {
    /* 0x00 */ u8 unk_00[0x84];
    /* 0x84 */ u32 flags;
    /* 0x88 */ u8 unk_88[0xC];
    /* 0x94 */ u16 colorKey;
};

struct Manager {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ u8 *renderer;
};

struct Layer {
    /* 0x00 */ u8 unk_00[0xD8];
    /* 0xD8 */ Manager *manager;
    /* 0xDC */ u8 unk_DC[0xC];
    /* 0xE8 */ Sprite **sprites;
    /* 0xEC */ s32 count;
};

extern "C" {
void func_020032c8(s32 t, s32 b, s32 l, s32 r, s32 n, s32 f, s32 scale, s32 load, s32 *mtx);
void func_02002d40(s32 *mtx);
void func_02021218(int arg0);
void func_02023b74(Surface *surface);
void func_02024698(Surface *surface, void *image, void *palette);
void func_02024684(Surface *surface, int flipX, int flipY);
void func_020240a0(void);
void func_020242c4(void);
void func_02023c1c(void);
void func_0206053c(Layer *self);
}

static inline void Surface_SetColorKey(Surface *surface, int key) {
    if (key == -1) {
        surface->flags &= ~0x10;
    } else {
        surface->flags |= 0x10;
        surface->colorKey = key;
    }
}

static inline int IsUnit(const s32 &v) {
    int r = 1;
    if (v != 0x1000 && v != -0x1000) {
        r = 0;
    }
    return r;
}

static inline int Sprite_IsUnscaled(Sprite *s) {
    int r = 0;
    if (IsUnit(s->scaleX) && IsUnit(s->scaleY)) {
        r = 1;
    }
    return r;
}

static inline int Sprite_IsPlain(Sprite *s) {
    int r = 0;
    if (Sprite_IsUnscaled(s) && s->angle == 0) {
        r = 1;
    }
    return r;
}

static inline int Sprite_FlipX(Sprite *s) {
    return s->flipX || s->scaleX < 0;
}

static inline int Sprite_FlipY(Sprite *s) {
    return s->flipY || s->scaleY < 0;
}

static inline int Sprite_GetColorKey(Sprite *s) {
    int key = s->colorKey;
    if (key == -1) {
        key = s->cell->palette->colorKey;
    }
    return key;
}

extern "C" void func_02060acc(Layer *self) {
    s32 mtx[16];
    int count;
    int i;
    int j;
    Sprite *t;
    Surface *surface;
    int mode;
    u16 color;
    int misc;

    *(volatile u32 *) 0x04000580 = 0xBFFF0000;
    func_020032c8(0, 0xC0000, 0, 0x100000, 0x1000, 0x400000, 0x7FFF0, 0, mtx);
    mtx[10]                      = -0x20000;
    mtx[14]                      = -0x7FFF0;
    *(volatile u32 *) 0x04000440 = 0;
    func_02002d40(mtx);
    *(volatile u32 *) 0x0400044C = 0;
    *(volatile u32 *) 0x04000440 = 1;
    *(volatile u32 *) 0x04000480 = 0x7FFF;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    func_02021218(0x7B);
    surface = (Surface *) (self->manager->renderer + 0x98);
    func_02023b74(surface);
    count = self->count;
    for (i = 0; i < count; i++) {
        Sprite *s = self->sprites[i];
        if (s->ready == 0 && s->prepare()) {
            s->ready = 1;
        }
    }
    for (j = 0; j < count; j++) {
        t = self->sprites[j];
        if (t->ready != 0) {
            t->cell->image->unk_3C = t->cell->palette->unk_28;
            func_02024698(surface, t->cell->image->unk_24, t->cell->palette->unk_24);
            Surface_SetColorKey(surface, Sprite_GetColorKey(t));
            if (Sprite_IsPlain(t)) {
                int flipX = Sprite_FlipX(t);
                int flipY = Sprite_FlipY(t);
                func_02024684(surface, flipX, flipY);
            } else {
                func_02024684(surface, 0, 0);
            }
            misc = 0;
            if (t->flags & 0x20) {
                misc |= 0x8000;
            }
            if (t->shade == -1) {
                mode  = 0;
                color = t->color;
            } else {
                mode  = 2;
                color = (u8) (t->shade + (3 - t->shadeRow) * 8);
            }
            *(volatile u32 *) 0x040004A4 = misc | ((mode << 4) | 0xC0) | (t->alpha << 16);
            *(volatile u32 *) 0x04000480 = color;
            func_020240a0();
            t->draw();
            func_020242c4();
        }
    }
    func_02023c1c();
    func_0206053c(self);
}
