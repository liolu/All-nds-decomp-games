/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 k0 : 5;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 k7 : 10;
    u32 f17 : 4;
    u32 f21 : 6;
    u32 hi : 5;
    s32 x4;
    s16 px;
    s16 py;
    s16 pz;
    u16 x1e;
} W;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} P;

typedef struct {
    u32 f0 : 6;
    u32 b6 : 1;
    u32 r : 25;
    u8 pad[0x38 - 4];
    u8 b38;
    u8 pad2[7];
    s32 x40;
    s32 y44;
    s32 z48;
    s32 s4c;
    u8 pad3[0xe8 - 0x50];
    u16 *e;
} O;

typedef struct {
    u32 w0;
    u32 w4a : 16;
    u32 w4b : 1;
    u32 w4c : 15;
    u8 pad[0x10 - 8];
    u32 c : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 c2 : 2;
    u8 pad2[0x20 - 0x14];
    u32 d0 : 12;
    u32 d12 : 1;
    u32 d : 19;
} G;

typedef struct {
    u8 pad[0xb];
    u8 b0 : 2;
    u8 b2 : 2;
    u8 b4 : 4;
    u8 pad2[8];
    s32 x14;
    s32 y18;
    s32 z1c;
} K;

extern G *data_ov000_02051548;
void SetTrsDataForEtc(void *, s32);
s32 objZahyou2ScreenZahyou(void *);
K *SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
s32 GetRnd(void);
void changeHpUpDown(void *);

void PutOneDamageHpRecover(O *o, s32 a1, s32 a2, s32 a3) {
    P p;
    W w;
    K *k;
    p.x   = o->x40;
    p.y   = o->y44;
    p.z   = o->z48;
    w.k0  = 2;
    w.x4  = a1;
    w.px  = p.x >> 8;
    w.py  = p.y >> 8;
    w.pz  = p.z >> 8;
    w.f17 = a2;
    w.b5  = a3;
    w.b6  = 0;
    w.k7  = 0x1e;
    w.f21 = o->b38;
    w.x1e = *(u16 *) ((u8 *) o->e + 0x10);
    if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
        SetTrsDataForEtc(&w, 0x10);
    }
    if (!data_ov000_02051548->d12 && !data_ov000_02051548->w4b && o->b6) {
        if (objZahyou2ScreenZahyou(&p) == 1) {
            k      = SetKazuByObj(w.x4, p.x, p.y, w.f17, w.b5, 2, 0, 0x1e);
            k->b2  = 2;
            k->x14 = o->x40 + ((GetRnd() & 3) << 11) - 0xc00;
            k->y18 = o->y44 + o->s4c + ((GetRnd() & 3) << 11) + 0x1800;
            k->z1c = o->z48 + ((GetRnd() & 3) << 11) - 0xc00;
        }
        changeHpUpDown(o);
    }
}
