/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
    s16 tc(s32 o) const {
        return ((v >> 4) + (o << 12)) >> 8;
    }
    Fx operator<<(s32 n) const {
        return Fx(v << n);
    }
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
};

struct Ctx {
    u8 pad[0xC];
    u16 shs;
    u16 sht;
};

struct Cell {
    s16 x;
    s16 y;
    u8 pad4;
    u8 w;
    u8 h;
    u8 lo : 5;
    u8 fs : 1;
    u8 ft : 1;
    u8 hi : 1;
    u8 pad8[2];
    u8 idx;
    u8 padb;
};

struct List {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual s32 count();
    virtual Cell *get(s32 i);
};

struct Bank {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual s32 count();
    virtual void *get(s32 i);
};

struct Obj {
    u8 pad[0x28];
    List list;
    u8 pad2c[0x34 - 0x2C];
    s32 n34;
    void **arr;
};

extern "C" Ctx *GEngine_GetInstancePtr(void);
extern "C" void GEngine_SetMatrixMode(Ctx *, s32);
extern "C" void GEngine_PushMatrix(Ctx *);
extern "C" void GEngine_PopMatrix(Ctx *);
extern "C" void GEngine_Translate(Ctx *, V3);
extern "C" void GEngine_RotateX(Ctx *, Fx);
extern "C" void GEngine_RotateY(Ctx *, Fx);
extern "C" void GEngine_RotateZ(Ctx *, Fx);
extern "C" void GEngine_Scale(Ctx *, V3);
extern "C" void GEngine_BeginQuads(Ctx *, s32);
extern "C" void GEngine_BindTexture(Ctx *, void *, void *);
extern "C" void GEngine_UnbindTexture(Ctx *);
extern "C" void GEngine_EndPrimitive(Ctx *);

static inline void TexCoord(Ctx *ctx, Fx s, Fx t, s32 os, s32 ot) {
    s.v <<= ctx->shs;
    t.v <<= ctx->sht;
    *(volatile u32 *) 0x04000488 =
        (u16) (s16) (((s.v >> 4) + (os << 12)) >> 8) | ((u32) (u16) (s16) (((t.v >> 4) + (ot << 12)) >> 8) << 16);
}

static inline void Vtx(s32 x, s32 y) {
    *(volatile u32 *) 0x0400048C = (u16) (s16) (x << 5) | ((u32) (u16) (s16) (y << 5) << 16);
    *(volatile u32 *) 0x0400048C = 0;
}

extern "C" void SpriteCell_Draw(Obj *o, V3 *pos, V3 *rot, V3 *scale, u8 *col, Bank *bank) {
    Ctx *ctx = GEngine_GetInstancePtr();
    GEngine_SetMatrixMode(ctx, 1);
    GEngine_PushMatrix(ctx);
    GEngine_Translate(ctx, *pos);
    GEngine_RotateX(ctx, rot->x);
    GEngine_RotateY(ctx, rot->y);
    GEngine_RotateZ(ctx, rot->z);
    GEngine_Scale(ctx, *scale);
    Cell *c                      = o->list.get(0);
    *(volatile u32 *) 0x04000480 = (u16) ((col[0] >> 3) | ((col[1] >> 3) << 5) | ((col[2] >> 3) << 10));
    GEngine_BeginQuads(ctx, col[3]);
    s32 i = 0;
    s32 off;
    if (o->list.count() > 0) {
        off = 0;
        do {
            if (i < o->n34) {
                u8 idx = c->idx;
                if (idx < bank->count()) {
                    u8 *a = (u8 *) o->arr;
                    GEngine_BindTexture(ctx, *(void **) (a + off), bank->get(idx));
                }
            }
            Fx s[4];
            Fx t[4];
            s32 os;
            s32 ot;
            if (c->fs != 1) {
                s[0].v = 0;
                s[1].v = 0;
                s[2].v = 0x10000;
                s[3].v = 0x10000;
                os     = 0;
            } else {
                s[0].v = 0x10000;
                s[1].v = 0x10000;
                os     = -1;
                s[2].v = 0;
                s[3].v = 0;
            }
            if (c->ft != 1) {
                t[0].v = 0;
                t[1].v = 0x10000;
                t[2].v = 0x10000;
                t[3].v = 0;
                ot     = 0;
            } else {
                t[0].v = 0x10000;
                t[1].v = 0;
                t[2].v = 0;
                ot     = -1;
                t[3].v = 0x10000;
            }
            TexCoord(ctx, s[0], t[0], os, ot);
            Vtx(c->x, -c->y);
            TexCoord(ctx, s[1], t[1], os, ot);
            Vtx(c->x, -(c->y + c->h));
            TexCoord(ctx, s[2], t[2], os, ot);
            Vtx(c->x + c->w, -(c->y + c->h));
            TexCoord(ctx, s[3], t[3], os, ot);
            Vtx(c->x + c->w, -c->y);
            GEngine_UnbindTexture(ctx);
            i++;
            c++;
            off += 4;
        } while (i < o->list.count());
    }
    GEngine_EndPrimitive(ctx);
    GEngine_PopMatrix(ctx);
}
