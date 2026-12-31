/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u32 y : 8;
    u32 rs : 2;
    u32 mode : 2;
    u32 misc : 2;
    u32 shape : 2;
    u32 x : 9;
    u32 param : 3;
    u32 hflip : 1;
    u32 vflip : 1;
    u32 size : 2;
} Attr01;

typedef struct {
    u16 a0;
    u16 a1;
    u16 a2;
} Raw6;

typedef struct {
    u32 name : 10;
    u32 priority : 2;
    u32 pal : 4;
} Attr2;

typedef union {
    struct {
        Attr01 f;
        Attr2 g;
    } b;
    struct {
        u32 attr01;
        u16 attr2;
        u16 pad;
    } w;
    struct {
        u16 attr0;
        u16 attr1;
        u16 attr2;
        u16 pad;
    } h;
} Oam;

typedef struct {
    u16 count;
    u16 pad;
    Raw6 *oam;
} Cell;

typedef struct {
    s32 f0;
    s32 sx;
    s32 sy;
    s16 dx;
    s16 dy;
    u16 rot;
    u16 flags;
} Anim;

typedef struct {
    u32 f0 : 1;
} Bits20;

typedef struct {
    u8 pad[0x20];
    Bits20 f20;
} Node;

typedef struct {
    u8 pad0[0x18];
    u8 f18[0x24 - 0x18];
    u8 f24[0x3C - 0x24];
    u8 f3c[0x60 - 0x3C];
    u16 depth;
    u8 pad62[0x78 - 0x62];
    s32 polyId;
    s32 alpha;
    u8 pad80[4];
    s32 x;
    s32 y;
    s32 ofsY;
    u8 pad90[0xA4 - 0x90];
    s32 scaleX;
    s32 scaleY;
    u8 padac[4];
    u16 rot;
    u16 flags;
    u8 padb4[0x138 - 0xB4];
    Cell *cell;
    u8 pad13c[0x144 - 0x13C];
    Anim anim;
    u8 pad158[8];
    s32 link;
} Obj;

s32 func_0203edf4(Obj *);
s32 func_0203ef04(Obj *);
s32 func_0203ef18(Obj *);
void func_0203ea10(Obj *);
void func_0200b840(s32, s32);
void *func_020198f8(void *, s32);
void *func_020198ac(void *, s32);
void func_0201be40(s32, s32, s32, Oam *, void *, void *, void *);
Node *func_0201b888(s32);
extern const s16 data_0208d014[];
extern u16 data_02091d00[3][4];
extern u16 data_02091ce8[3][4];

static inline s16 SinT(s32 i) {
    return data_0208d014[i];
}

static inline void RotZ(s32 ang) {
    func_0200b840(SinT((ang >> 4) * 2), SinT((ang >> 4) * 2 + 1));
}

static inline void Translate(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x04000470 = x;
    *(volatile s32 *) 0x04000470 = y;
    *(volatile s32 *) 0x04000470 = z;
}

static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x0400046C = x;
    *(volatile s32 *) 0x0400046C = y;
    *(volatile s32 *) 0x0400046C = z;
}

static inline s32 HasScale(Obj *self) {
    return self->flags != 0;
}

static inline s32 AnimFlag(Anim *a, s32 m) {
    if (a->flags & m) {
        return 1;
    }
    return 0;
}

static inline void ScaleObj(Obj *self) {
    s32 sy;
    s32 sx;
    sx = self->scaleX;
    if (sx < 0x60) {
        sx = 0x60;
    }
    sy = self->scaleY;
    if (sy < 0x60) {
        sy = 0x60;
    }
    Scale(sx, sy, 0x1000);
}

static inline void CopyOam(Oam *dst, const Raw6 *src) {
    dst->h.attr0 = src->a0;
    dst->h.attr1 = src->a1;
    dst->h.attr2 = src->a2;
}

static inline s32 GetShape(const Oam *oam) {
    return oam->w.attr01 & 0xC000C000;
}

static inline s32 SizeX(const s32 *p) {
    s32 shape = (*p & 0xC000) >> 14;
    s32 size = (*p & 0xC0000000) >> 30;
    return data_02091d00[shape][size];
}

static inline s32 SizeY(const s32 *p) {
    s32 shape = (*p & 0xC000) >> 14;
    s32 size = (*p & 0xC0000000) >> 30;
    return data_02091ce8[shape][size];
}

static inline s16 CellX(s16 x) {
    if (x > 0xFF) {
        x |= 0xFF00;
    }
    return x;
}

static inline s16 CellY(s16 y) {
    if (y > 0x7F) {
        y |= 0xFF00;
    }
    return y;
}

void func_02040084(Obj *self) {
    Cell *cell = self->cell;
    u16 i;

    if (cell == NULL) {
        return;
    }
    *(volatile u32 *) 0x04000444 = 0;
    *(volatile u32 *) 0x04000454 = 0;
    if (self->anim.flags == 0) {
        s32 z = func_0203edf4(self);
        Translate(self->x, self->y + self->ofsY, z << 4);
        if (self->flags & 2) {
            func_0200b840(SinT((self->rot >> 4) * 2), SinT((self->rot >> 4) * 2 + 1));
        }
        if (HasScale(self)) {
            ScaleObj(self);
        }
    } else {
        Anim *anim = &self->anim;
        s32 z = func_0203edf4(self);
        Translate(self->x, self->y + self->ofsY, z << 4);
        if (AnimFlag(anim, 8)) {
            s32 sx = func_0203ef04(self) == 1 ? -1 : 1;
            s32 sy = func_0203ef18(self) == 1 ? -1 : 1;
            Translate((anim->dx * sx) << 12, (anim->dy * sy) << 12, 0);
        }
        if (self->flags & 2) {
            func_0200b840(SinT((self->rot >> 4) * 2), SinT((self->rot >> 4) * 2 + 1));
        }
        if (AnimFlag(anim, 4)) {
            func_0200b840(SinT((anim->rot >> 4) * 2), SinT((anim->rot >> 4) * 2 + 1));
        }
        if (HasScale(self)) {
            ScaleObj(self);
        }
        if (AnimFlag(anim, 2)) {
            Scale(anim->sx, anim->sy, 0x1000);
        }
    }
    func_0203ea10(self);
    for (i = 0; i < cell->count; i++) {
        s32 flipX = func_0203ef04(self);
        s32 flipY = func_0203ef18(self);
        s16 x;
        s16 y;
        s16 z;
        Oam oam;
        void *tex;
        void *pltt;
        s32 shape;

        CopyOam(&oam, &cell->oam[i]);
        if (oam.b.f.mode == 1) {
            s32 alpha = self->alpha;
            if (alpha == 0x1F) {
                alpha = alpha * 9 / 10;
            }
            *(volatile u32 *) 0x040004A4 = (self->polyId << 24) | 0xC1 | (alpha << 16);
        } else {
            *(volatile u32 *) 0x040004A4 = (self->alpha << 16) | ((self->polyId << 24) | 0xC1);
        }
        shape = GetShape(&oam);
        if (flipX == 1) {
            s32 w = SizeX(&shape);
            x = CellX(oam.b.f.x);
            x = -(x + w);
        } else {
            x = CellX(oam.b.f.x);
        }
        if (flipY == 1) {
            s32 h = SizeY(&shape);
            y = CellY(oam.b.f.y);
            y = -(y + h);
        } else {
            y = CellY(oam.b.f.y);
        }
        z = -self->depth;
        flipX ^= oam.b.f.hflip;
        flipY ^= oam.b.f.vflip;
        oam.w.attr01 = (oam.w.attr01 & ~0x10000000) | (flipX << 28);
        oam.w.attr01 = (oam.w.attr01 & ~0x20000000) | (flipY << 29);
        tex = func_020198f8(self->f3c, 0);
        pltt = func_020198ac(self->f18, 0);
        *(volatile u32 *) 0x04000444 = 0;
        func_0201be40(x, y, z, &oam, self->f24, pltt, tex);
        *(volatile u32 *) 0x04000448 = 1;
    }
    *(volatile u32 *) 0x04000448 = 1;
    if (self->link != -1) {
        func_0201b888(self->link)->f20.f0 = 1;
    }
}
