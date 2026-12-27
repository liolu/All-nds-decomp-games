#include "m2c.h"
typedef struct {
    u8 pad[0xC];
    s16 fc;
    u8 pad2[0x18 - 0xE];
} E;
typedef struct {
    s16 x;
    s16 y;
    u8 p2;
    s8 dir;
} P;
typedef struct {
    s8 pad[0x2f4];
} Dummy;
typedef struct {
    u8 p0[4];
    s32 id;
    u8 p1[0x10 - 8];
    s32 x;
    s32 y;
    u8 p2[0x70 - 0x18];
    void *f70;
    u8 p3[0x9C - 0x74];
    u16 f9c;
    u8 p4[0xA6 - 0x9E];
    s16 a6;
    u16 a8;
} O;
extern s8 *data_021cf9ac;
extern u16 data_021cfa26;
extern u16 data_021cfa24;
extern void *func_0210bcdc(void *, s32);
extern s8 *func_020dc5b4(void *);
extern void func_020dca38(O *, s32);

void func_020ed580(O *o) {
    s8 *g = data_021cf9ac;
    E *e  = (E *) (g + 0x2f4 + 0x5c00) + (o->id - 0x35);
    P *p  = (P *) (g + 0x2c + 0x1000);
    s32 x;
    s32 y;
    s32 tx;
    s32 ty;

    if (e->fc >= 4) {
        return;
    }
    if (data_021cfa26 & 2) {
        return;
    }
    if (data_021cfa24 & 2) {
        return;
    }
    if (o->f9c == 1) {
        return;
    }
    e->fc  = 3;
    o->f9c = 1;
    o->a8  = 1;
    o->a6  = p->dir;
    tx     = p->x << 8;
    ty     = p->y << 8;
    x      = o->x;
    y      = o->y;
    switch (func_020dc5b4(func_0210bcdc(o->f70, 0))[5]) {
        case 0:
            if (y != ty - 0x1100) {
                return;
            }
            if (tx - 0x800 > x + 0x700) {
                return;
            }
            if (tx + 0x800 < x - 0x700) {
                return;
            }
            func_020dca38(o, 1);
            break;
        case 2:
            if (y != ty + 0x1100) {
                return;
            }
            if (tx - 0x800 > x + 0x700) {
                return;
            }
            if (tx + 0x800 < x - 0x700) {
                return;
            }
            func_020dca38(o, 1);
            break;
        case 1:
            if (x != tx + 0x1000) {
                return;
            }
            if (ty - 0x800 > y + 0x800) {
                return;
            }
            if (ty + 0x800 < y - 0x800) {
                return;
            }
            func_020dca38(o, 1);
            break;
        case 3:
            if (x != tx - 0x1000) {
                return;
            }
            if (ty - 0x800 > y + 0x800) {
                return;
            }
            if (ty + 0x800 < y - 0x800) {
                return;
            }
            func_020dca38(o, 1);
            break;
    }
}
