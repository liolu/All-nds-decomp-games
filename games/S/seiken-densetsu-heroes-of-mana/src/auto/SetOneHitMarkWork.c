/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct V3 {
    s32 x, y, z;
} V3;
typedef struct Cnt {
    u16 pad;
    u16 c : 14;
    u16 top : 2;
} Cntt;
typedef struct Res {
    u32 p0;
    s32 f4;
    s32 f8;
    s32 *fc;
    u32 p10;
} Res;
typedef struct Rr {
    s32 a, b, c;
} Rr;
typedef struct Oh {
    u32 p0 : 14;
    u32 f14 : 8;
    u32 p22 : 8;
    u32 b30 : 1;
    u32 b31 : 1;
    struct {
        u32 p0 : 10;
        u32 f10 : 5;
        u32 f15 : 5;
        u32 p20 : 12;
    } w4;
    u32 w8lo : 27;
    u32 f27 : 2;
    u32 w8hi : 3;
    u32 wc;
    u8 *r10;
} Oh;
typedef struct Dummy {
    int x;
} Dummy;
extern u8 *data_ov000_0204d468;
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
s32 GetRnd(void);
void getAnimation(void *, s32, s32, Rr *);
void ReadAnaFileOfsSize(s32, void *, s32);

typedef struct Obj {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
    u8 *p10;
    u32 w14;
    u8 pad18[0x40 - 0x18];
    V3 pos;
    u8 pad4c[0x94 - 0x4c];
    s32 w94;
    u8 pad98[0xAC - 0x98];
    u8 *wac;
    s32 wb0;
    s32 wb4;
    s32 wb8;
    s32 wbc;
    s32 wc0;
    u8 padc4[0xCC - 0xC4];
    u16 hcc;
    u16 hce;
    u8 padd0[0xF0 - 0xD0];
    struct Obj *wf0;
    u16 hf4;
    u16 hf6;
    u16 hf8;
    u16 hfa;
    u16 hfc;
    u16 hfe;
    u8 pad100[0x110 - 0x100];
} Obj;

Obj *SetOneHitMarkWork(s32 a, V3 *b, s32 c) {
    Obj *src;
    Obj *o;
    Rr r;
    s32 rnd;
    src = *(Obj **) (data_ov000_0204d468 + 0x24C);
    o   = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuClear16(0, o, 0x110);
    o->hcc          = 4;
    o->hce          = c;
    o->pos.x        = b->x;
    o->pos.y        = b->y;
    o->pos.z        = b->z;
    ((Oh *) o)->f14 = 0xB;
    o->wc |= 0x1000000;
    *(u16 *) ((u8 *) o + 0x2C) = 0;
    *(u16 *) ((u8 *) o + 0x5C) = 0;
    ((Oh *) o)->w4.f10         = 0x14;
    ((Oh *) o)->w4.f15         = 0x1F;
    *(u16 *) ((u8 *) o + 0xCA) = *(u16 *) ((u8 *) src + 0xCA);
    *(u16 *) ((u8 *) o + 0x1A) = *(u16 *) ((u8 *) src + 0x1A);
    *(u16 *) ((u8 *) o + 0x1C) = *(u16 *) ((u8 *) src + 0x1C);
    o->p10                     = src->p10;
    ((Cntt *) o->p10)->c       = ((Cntt *) o->p10)->c + 1;
    o->w14                     = 0;
    o->wb0                     = src->wb0;
    o->wbc = o->wc0 = src->wbc;
    o->hf4          = a;
    if (a == 0x14) {
        rnd    = GetRnd() % 75;
        o->w94 = ((rnd << 12) / 100) + 0x1000;
    }
    o->hf6          = 0;
    ((Oh *) o)->f27 = 1;
    getAnimation(*(void **) (o->p10 + 0x10), o->hf4, o->hf6, &r);
    o->hf8          = r.b;
    o->hfa          = r.a;
    o->hfc          = r.c;
    ((Oh *) o)->b31 = 1;
    ((Oh *) o)->b30 = 0;
    o->w0           = o->w0 | 0x80;
    o->w0           = o->w0 | 0x40;
    o->w94          = 0x1000;
    o->w4 |= 0x200;
    if (*(s32 *) (o->p10 + 4) == 0) {
        o->wac = (u8 *) (*(s32 *) (o->p10 + 8) + (*(s32 *) (*(u8 **) (o->p10 + 0xC) + 4) & 0xFFFFFF));
    } else {
        o->wac = OS_AllocFromHeap(0, -1, o->wb0 + 0xC);
        ReadAnaFileOfsSize(*(s32 *) (o->p10 + 4) + (*(s32 *) (*(u8 **) (o->p10 + 0xC) + 4) & 0xFFFFFF), o->wac, o->wb0 + 0xC);
    }
    o->wb8                                  = -1;
    o->wb4                                  = -1;
    o->wf0                                  = *(Obj **) (data_ov000_0204d468 + 0x2F0);
    *(Obj **) (data_ov000_0204d468 + 0x2F0) = o;
    return o;
}
