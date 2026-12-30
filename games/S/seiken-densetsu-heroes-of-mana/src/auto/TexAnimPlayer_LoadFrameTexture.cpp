#include "m2c.h"

struct A {
    virtual void a0();
    virtual void a1();
    virtual void a2(s32);
    virtual void a3(s32);
    virtual void g4();
    virtual void g5();
    virtual void g6();
    virtual void g7();
    virtual void g8();
    virtual void g9();
    virtual void g10();
    virtual void g11();
    virtual void g12();
    virtual void g13();
    virtual void g14();
    virtual void g15();
    virtual void g16();
    virtual void g17();
    virtual void g18();
    virtual void g19();
    virtual void g20();
    virtual void g21();
    virtual void g22();
    virtual void a23(s32, s32, s32, s32, s32, s32);
};
struct B {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void b7();
    virtual void b8(s32, s32);
};
struct M1 {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5(A *, s32);
    virtual A *m6(s32);
};
struct M2 {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5(B *, s32);
    virtual B *m6(s32);
};
struct Self {
    u8 pad[0xC];
    void *w;
    s32 w10;
    A *a;
    B *b;
};

extern "C" {
s32 TexAnimFrame_GetWidth(void *);
s32 TexAnimFrame_GetHeight(void *);
M1 *TextureImagePool_GetInstance(void);
s32 TexAnimFrame_GetPixels(void *);
A *MSL_OperatorNew(s32);
A *Texture8bpp_Construct(A *, s32, s32);
M2 *TexturePltPool_GetInstance(void);
s32 TexAnimFrame_GetPaletteData(void *);
s32 TexAnimFrame_GetColorCount(void *);
B *Palette256_Construct(B *, s32);
void TexAnimPlayer_LoadFrameTexture(Self *self);
}

void TexAnimPlayer_LoadFrameTexture(Self *self) {
    s32 a;
    s32 b;
    M1 *o;
    A *p;
    B *q;
    M2 *o2;
    s32 t;

    if (self->w == 0) {
        return;
    }
    a       = TexAnimFrame_GetWidth(self->w);
    b       = TexAnimFrame_GetHeight(self->w);
    o       = TextureImagePool_GetInstance();
    self->a = o->m6(TexAnimFrame_GetPixels(self->w));
    if (self->a == 0) {
        p = MSL_OperatorNew(0x40);
        if (p != 0) {
            p = Texture8bpp_Construct(p, a, b);
        }
        self->a = p;
        p->a2(1);
        self->a->a3(1);
        self->a->a23(0, 0, a, b, TexAnimFrame_GetPixels(self->w), a);
        o = TextureImagePool_GetInstance();
        o->m5(self->a, TexAnimFrame_GetPixels(self->w));
    }
    o2      = TexturePltPool_GetInstance();
    self->b = o2->m6(TexAnimFrame_GetPaletteData(self->w));
    if (self->b != 0) {
        return;
    }
    q = (B *) MSL_OperatorNew(0x1C);
    if (q != 0) {
        q = Palette256_Construct(q, TexAnimFrame_GetColorCount(self->w));
    }
    self->b = q;
    t       = TexAnimFrame_GetColorCount(self->w);
    self->b->b8(t, TexAnimFrame_GetPaletteData(self->w));
    o2 = TexturePltPool_GetInstance();
    o2->m5(self->b, TexAnimFrame_GetPaletteData(self->w));
}
