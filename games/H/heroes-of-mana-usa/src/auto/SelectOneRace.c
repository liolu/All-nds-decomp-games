/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct A {
    u32 p0 : 2;
    u32 val : 9;
    u32 idx : 8;
    u32 r0 : 13;
    u32 w4a : 30;
    u32 f30 : 1;
    u32 r4 : 1;
    u32 w8a : 23;
    u32 f23 : 1;
    u32 r8 : 8;
} A;
typedef struct B {
    u32 p0 : 10;
    u32 type : 4;
    u32 r0 : 18;
} B;
typedef struct Unit {
    u32 f0 : 1;
    u32 p1 : 2;
    u32 st : 3;
    u32 r0 : 26;
    u8 pad4[4];
    u32 p8 : 29;
    u32 f29 : 1;
    u32 r8 : 2;
    u8 padC[0x2C - 0xC];
    u16 p2c : 1;
    u16 f2c : 1;
    u16 r2c : 14;
    u8 pad2e[0xE8 - 0x2E];
    A *a;
    B *b;
    u8 padF0[0x110 - 0xF0];
} Unit;
typedef struct Ent {
    u32 p0 : 11;
    u32 f11 : 1;
    u32 p1 : 5;
    u32 f17 : 1;
    u32 r : 14;
} Ent;
typedef struct Hdr {
    u8 pad[8];
    Ent e[1];
} Hdr;
typedef struct Tbl {
    u8 pad[0x10];
    Hdr *h;
} Tbl;
extern Tbl *data_0203673c;
extern Unit data_ov003_020b0cf0[];

Unit *SelectOneRace(s32 race) {
    s32 i;
    Unit *u;
    Unit *best;
    u32 bv;
    A *a;
    Ent *e;

    best = NULL;
    bv   = 0xFFFF;
    u    = data_ov003_020b0cf0;
    i    = 0;
    do {
        if (u->f0 != 0 && u->a != NULL && u->a->f23 == 0 && u->f2c != 0 && u->f29 == 0 && u->a != NULL && u->a->f30 == 0 &&
            u->b != NULL && race == u->b->type) {
            {
                {
                    {
                        u->st = 1;
                        a     = u->a;
                        e     = &data_0203673c->h->e[a->idx];
                        if (e->f11 == 0 && e->f17 == 0) {
                            if (bv > a->val) {
                                bv   = a->val;
                                best = u;
                            }
                        }
                    }
                }
            }
        }
        i++;
        u++;
    } while (i < 0x42);
    return best;
}
