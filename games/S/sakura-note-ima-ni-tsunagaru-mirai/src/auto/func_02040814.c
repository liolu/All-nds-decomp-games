/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s32 data_021bca38;

typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 rest : 13; } Bits;
typedef struct { s16 x; s16 y; } Pt;
typedef struct {
    s32 unk_00; s32 id; s32 x; s32 y; s32 z; s32 w; s32 h;
    Pt pt[4];
    u16 unk_2C; u16 unk_2E; u16 unk_30; u16 unk_32;
    u8 alpha; u8 unk_35; u16 unk_36;
    union { u16 all; Bits b; } flags;
} Obj;

void func_02040814(Obj *o, s32 x, s32 y, s32 w, s32 h, u16 a, u16 b, u16 c, u16 d, s32 e) {
    o->x = x << 12;
    o->y = y << 12;
    o->z = -0x204000;
    o->w = w << 12;
    o->h = h << 12;
    o->unk_2C = a;
    o->unk_2E = b;
    o->unk_30 = c;
    o->unk_32 = d;
    o->alpha = (u8) e & 0x1F;
    o->unk_36 = 0;
    o->flags.b.b2 = 1;
    o->pt[0].x = 0x800;
    o->pt[0].y = -0x800;
    o->pt[1].x = 0x800;
    o->pt[1].y = 0x800;
    o->pt[2].x = -0x800;
    o->pt[2].y = 0x800;
    o->pt[3].x = -0x800;
    o->pt[3].y = -0x800;
    o->flags.all = 0;
    o->flags.b.b1 = 1;
    o->flags.b.b2 = 0;
    o->flags.b.b0 = 1;
    o->id = ++data_021bca38;
}
