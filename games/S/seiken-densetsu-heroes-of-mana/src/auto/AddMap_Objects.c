/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct MSrc {
    u32 kind : 4;
    u32 idx : 8;
    u32 anim : 10;
    u32 a : 5;
    u32 b : 3;
    u32 rest : 2;
    s16 x;
    s16 z;
    s16 y;
} MSrc;

typedef struct MPat {
    u8 pad[0x10];
    u32 *p10;
} MPat;

typedef struct MObj {
    u32 a : 1;
    u32 p1 : 2;
    u32 c : 3;
    u32 d : 1;
    u32 e : 1;
    u32 f : 3;
    u32 p2 : 15;
    u32 g : 3;
    u32 p3 : 1;
    u32 h : 1;
    u32 i : 1;
    u32 w4_p : 6;
    u32 k : 3;
    u32 l : 1;
    u32 m : 5;
    u32 n : 5;
    u32 w4_rest : 12;
    u32 w8_p : 27;
    u32 q : 2;
    u32 r : 1;
    u32 w8_rest : 2;
    u32 wc_p : 24;
    u32 s : 1;
    u32 wc_rest : 7;
    MPat *pat;
    u32 *pal;
    u16 v18;
    u16 v1a;
    u16 v1c;
    u8 pad1e[0x2c - 0x1e];
    u16 v2c;
    u8 pad2e[0x38 - 0x2e];
    u8 v38;
    u8 pad39[0x40 - 0x39];
    s32 x40;
    s32 y44;
    s32 z48;
    u8 pad4c[0x58 - 0x4c];
    s32 x58;
    s32 z5c;
    u8 pad60[0x94 - 0x60];
    s32 v94;
    u8 pad98[0x9c - 0x98];
    u16 v9c;
    u8 pad9e[0xac - 0x9e];
    void *vac;
    s32 vb0;
    s32 vb4;
    s32 vb8;
    s32 vbc;
    s32 vc0;
    u8 padc4[0xc8 - 0xc4];
    u16 vc8;
    u16 vca;
    u16 vcc;
    u16 vce;
    u8 padd0[0xf0 - 0xd0];
    struct MObj *next;
    u16 vf4;
    u16 vf6;
    u16 vf8;
    u16 vfa;
    u16 vfc;
    u16 vfe;
    u8 pad100[0x110 - 0x100];
} MObj;

extern u8 *data_ov000_0204d468;
typedef struct {
    u16 a;
    u16 b;
} Pair;
extern Pair data_ov003_020a9608[];

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
s32 GetRnd(void);
void *getNewPattern(u16, s32);
void *getNewPatternPalette(u32, u32);
int GetHighPlace(int, int);
void getAnimation(u32 *, int, int, s32 *);
s32 SearchTexPalMap(s32);
void SetTexPaletteData(u32, s32, u32, s32);

MObj *AddMap_Objects(MSrc *src, int px, int pz) {
    MObj *o;
    s32 an[3];
    s32 t;

    o = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuClear16(0, o, 0x110);
    o->a                                     = 1;
    o->v94                                   = 0x1000;
    *(void **) (data_ov000_0204d468 + 0x2e0) = *(void **) (data_ov000_0204d468 + 0x2ec);
    o->vcc                                   = px;
    o->vce                                   = pz;
    o->d                                     = 1;
    o->m                                     = src->a;
    o->n                                     = 0x1f;
    o->v38                                   = 0;
    o->k                                     = 0;
    o->c                                     = 0;
    o->f                                     = src->b;
    o->vf4                                   = 0;
    o->vf6                                   = 0;
    o->v2c &= ~1;
    o->vc8 = 0;
    o->v9c = (GetRnd() & 0x3f) + 0x8c;
    o->g   = 0;
    o->r   = 0;
    o->l   = 1;
    o->s   = 1;
    o->vca = src->idx;
    if (src->kind == 0) {
        o->v1a = data_ov003_020a9608[o->vca].a;
        o->v1c = data_ov003_020a9608[o->vca].b;
    } else {
        o->v1a = o->vca;
        o->v1c = o->vca;
    }
    o->pat = getNewPattern(o->v1a, src->kind);
    o->pal = getNewPatternPalette(o->v1c, src->kind);
    o->vb8 = -1;
    o->vb4 = -1;
    o->x40 = (src->x - 200) * 0x4000 / 10;
    o->x58 = o->x40;
    o->z48 = (src->y - 200) * 0x4000 / 10;
    o->z5c = o->z48;
    if (src->z == 0x7fff) {
        o->y44 = GetHighPlace(src->x / 10, src->y / 10) * (0x28 << **(s32 **) (data_ov000_0204d468 + 0x290));
    } else {
        o->y44 = (src->z * 0x4000) / 10;
    }
    o->vb0 = *o->pat->p10;
    o->vac = OS_AllocFromHeap(0, -1, o->vb0 + 0xc);
    o->vf4 = src->anim;
    o->vf6 = 0;
    o->q   = 1;
    getAnimation(o->pat->p10, o->vf4, o->vf6, an);
    o->vf8 = an[1];
    o->vfa = an[0];
    o->vfc = an[2];
    o->e   = 1;
    o->i   = 0;
    o->h   = 0;
    o->vc0 = SearchTexPalMap(o->pal[2] >> 5);
    o->vbc = o->vc0;
    SetTexPaletteData(o->pal[1], o->vbc, o->pal[2], 0);
    o->next                                  = *(MObj **) (data_ov000_0204d468 + 0x2f0);
    *(MObj **) (data_ov000_0204d468 + 0x2f0) = o;
    return o;
}
