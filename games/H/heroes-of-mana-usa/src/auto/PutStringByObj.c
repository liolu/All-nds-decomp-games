/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern s32 SearchCanUseVramNo(u16, u16);

typedef struct {
    u16 lo : 10;
    u16 b : 2;
    u16 c : 2;
    u16 d : 2;
} F16;

typedef struct {
    u16 a;
    s16 x;
    s16 y;
    F16 f;
} Ent8;

typedef struct {
    s32 w;
    void *buf;
    Ent8 e[128];
    s32 pad;
} Str;

typedef struct Node Node;

typedef struct {
    u32 v : 8;
    u32 rest : 24;
} W4;

typedef struct {
    u8 pad[0xB];
    struct {
        u8 rest : 7;
        u8 bit : 1;
    } flag;
} Sprite;

struct Node {
    Sprite *spr;
    W4 w4;
    Node *next;
};

typedef struct {
    Node *head;
    u8 pad[0x10];
} List;

typedef struct {
    u8 pad[0x44];
    struct {
        u32 rest : 8;
        u32 bit : 1;
        u32 rest2 : 23;
    } w44;
    u8 pad2[0x54];
    List lists[2];
    u8 pad3[0xC];
} Bank;

typedef struct {
    u8 pad[0x570];
    u16 def;
} Gfx;

extern u8 *data_ov000_0205154c;
extern Bank *data_ov000_02051550;
extern void setStringToObj(s32, s32, s32, Str *);
extern Node *OS_AllocFromHeap(s32, s32, s32);
extern Sprite *SetNoAnimeObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void PutStringByObj(s32 a0, s32 a1, u16 a2, s32 a3, s32 a4, s32 bank, u32 flags, s32 a7, s32 a8, s32 a9, s32 a10) {
    Str L;
    s32 r4;
    s32 r5;
    u16 j;
    s32 k;
    s32 m;
    s32 t;
    Node *n;
    s32 r7;
    s32 i;
    s32 k2;

    if (a2 == 0) {
        a2 = *(u16 *) (data_ov000_0205154c + bank * 0x4B0 + 0x570);
    }
    setStringToObj(a0, a1, 0, &L);
    m  = L.w / 32;
    m  = m / 4;
    r5 = SearchCanUseVramNo(m, bank);
    j  = 0;
    if (m > 0) {
        do {
            t = r5 + j;
            *(u8 *) ((u8 *) (bank * 0x4B0) + (s32) data_ov000_0205154c + t / 8 + 0x580) |= 1 << (t & 7);
            j++;
        } while (m > j);
    }
    MIi_CpuCopy16(L.buf, *(u8 **) (data_ov000_0205154c + bank * 0x4B0 + 0x15C) + r5 * 128, m * 128);
    r7 = 0;
    if ((flags & 0xF) == 1) {
        for (r4 = 0; r4 < L.e[0].a; r4++) {
            k = L.e[r4].f.c * 2;
            if (k == 0) {
                k = k + 1;
            }
            t = L.e[r4].x + k * 8;
            if (r7 < t) {
                r7 = t;
            }
        }
        r7 = -r7 / 2;
    }
    for (r4 = 0; r4 < L.e[0].a; r4++) {
        n = OS_AllocFromHeap(0, -1, 0xC);
        MIi_CpuClear16(0, n, 0xC);
        n->w4.v = a10;
        n->spr  = SetNoAnimeObject(r5 + L.e[r4].f.lo, L.e[r4].f.d, a2, r7 + (a3 + L.e[r4].x), a4 + L.e[r4].y, L.e[r4].f.b,
                                   L.e[r4].f.c, a8, bank, a7);
        if ((flags & 0xF00) != 0x100) {
            n->spr->flag.bit = a9;
        }
        if ((flags & 0xF0) != 0x10) {
            n->next = data_ov000_02051550[bank].lists[data_ov000_02051550[bank].w44.bit].head;
            data_ov000_02051550[bank].lists[data_ov000_02051550[bank].w44.bit].head = n;
        } else if (n != 0) {
            OS_FreeToHeap(0, -1, n);
        }
    }
    if (L.buf != 0) {
        OS_FreeToHeap(0, -1, L.buf);
        L.buf = 0;
    }
}
