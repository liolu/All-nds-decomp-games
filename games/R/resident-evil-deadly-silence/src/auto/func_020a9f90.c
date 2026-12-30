/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Nd {
    u8 pad_00[4];
    u16 f4;
} Nd;

typedef struct Ptr2 {
    s32 f0;
    u8 pad_04[4];
    Nd *f8;
} Ptr2;

typedef struct Hdr {
    u8 pad_00[0x10];
    Ptr2 *f10;
} Hdr;

typedef struct Ent {
    Hdr *f0;
    u8 pad_04[6];
    u8 fA;
    u8 pad_0B[0x39];
    s16 f44;
    u8 pad_46[0x4A];
    u8 pad_90[2];
    u8 f92;
    u8 f93;
    u8 pad_94[4];
    u8 f98;
    u8 pad_99[8];
    u8 fA1;
    u8 fA2;
    u8 pad_A3[0xC8];
    u8 f16B;
    u8 pad_16C[2];
    s16 f16E;
} Ent;

typedef struct Game {
    u8 pad_000[0xF44];
    Ent player;
} Game;

extern Game data_02143cc0;
extern Ent *data_027e000c;
extern s32 data_027e0024;
extern Vec data_027e0054;
extern Vec data_027e0148;
extern Vec data_027e003c;
extern Vec data_027e009c;
extern u8 data_0213ad98[];
extern u8 data_02147cc0[];
extern u8 data_02121fac[];

s32 func_020a9d58(void);
void func_020ac2a4(s32 a);
void func_020adad0(s32 a);
s32 func_020ad9a8(s32 a);
void func_020a9b08(Ent *e, s32 a, s32 b);
void func_0209fc68(Ent *e, s32 a, void *b, void *c);
void func_01ff8078(void *m, Vec *in, Vec *out);
void func_02018204(s32 a, s32 b, s32 c, void *d, Vec *e, s32 f);

s32 func_020a9f90(Ent *e) {
    u16 flags = *(u16 *) (data_0213ad98 + 0x20);
    u8 var;
    u8 t;
    s32 u;
    u8 r;
    s32 q;
    s32 v;

    if (!(flags & 0x200)) {
        e->f92 = 0x13;
        e->f93 = 0;
        return 0;
    }
    data_027e0024 = e->f16B;
    t             = e->f16B & 0x1F;
    if (e->fA == 0xA) {
        var = t | 0x40;
    } else if (flags & 0x1000) {
        var = t | 0x80;
    } else if (flags & 0x2000) {
        var = t | 0x20;
    } else {
        var = t | 0x40;
    }
    e->f16B = var;
    if (func_020a9d58() != 0) {
        if (e->fA2 % 15 == 0) {
            func_020ac2a4(1);
        }
        if (e->fA2 % 4 == 0) {
            data_027e0054.x = 0x2A8;
            data_027e0054.y = 0x3FC;
            data_027e0054.z = 0;
            func_0209fc68(data_027e000c, 7, &data_027e0148, &data_027e003c);
            func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
            func_02018204(0xC, 0, 0, &data_027e009c, &data_027e0054, 0);
        }
        {
            u8 *obj = *(u8 **) (data_02147cc0 + 0x53C);
            s32 n   = obj[1];

            if (n != 0xFF) {
                obj[1] = (u8) (n - 1);
            }
        }
    } else {
        func_020ac2a4(1);
        e->f92 = 0x13;
        e->f93 = 0;
        return 0;
    }
    if ((data_027e0024 & 0x40) && (var & 0xA0)) {
        s32 a = var & 0x80;
        s32 b = var & 0x20;

        e->f93  = 8;
        e->f98  = 3;
        e->f16E = 0x400;
        e->fA1  = (s8) ((((a >> 7) * 3) + 5) + ((b >> 5) * 6));
        func_020adad0((u16) (*(u16 *) (data_02121fac + e->fA * 2) + (a >> 7) + (b >> 4)));
        v       = e->f16B & ~1;
        e->f16B = v;
        return v;
    }
    u = data_027e0024 & 0xA0;
    if (u != 0 && (var & 0x40)) {
        e->f93  = 8;
        e->f98  = 3;
        e->f16E = 0x400;
        e->fA1  = (s8) ((((data_027e0024 & 0x80) >> 7) * 3) + 5 + (((data_027e0024 & 0x20) >> 5) * 6));
        func_020adad0(*(u16 *) (data_02121fac + e->fA * 2));
        {
            Hdr *p1  = data_02143cc0.player.f0;
            Ptr2 *p2 = p1->f10;

            p2->f0 = (s32) (p2->f8->f4 << 12);
        }
        v       = e->f16B | 1;
        e->f16B = v;
        return v;
    }
    if (u != (var & 0xA0)) {
        s32 a = var & 0x80;
        s32 b = var & 0x20;

        e->f93  = 8;
        e->f98  = 7;
        e->f16E = 0x200;
        e->fA1  = (s8) ((((a >> 7) * 3) + 5) + ((b >> 5) * 6));
        func_020adad0((u16) (*(u16 *) (data_02121fac + e->fA * 2) + (a >> 7) + (b >> 4)));
        {
            Hdr *p1  = data_02143cc0.player.f0;
            Ptr2 *p2 = p1->f10;

            p2->f0 = (s32) (p2->f8->f4 << 12);
        }
        v       = e->f16B & ~1;
        e->f16B = v;
        return v;
    }
    func_020a9b08(e, 1, 0x400);
    if (*(u16 *) (data_0213ad98 + 0x20) & 8) {
        e->f44 = (s16) (e->f44 + (0x48 - (func_020ad9a8(*(u16 *) (data_0213ad98 + 0x20) & 8) * 0x10)));
    }
    q = *(u16 *) (data_0213ad98 + 0x20) & 0x20;
    if (q != 0) {
        q      = e->f44 - (0x48 - (func_020ad9a8(q) * 0x10));
        e->f44 = (s16) q;
    }
    return q;
}
