/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk5;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk4;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0xd4];
    u8 *unk_d4;
} Obj;

void func_020fa10c(Unk3 *arg0) {
    Obj *g;
    Unk1 *t;
    u8 *p1;
    Unk2 *p2;
    Unk4 *q;
    Unk5 *q2;
    u16 off6;
    u16 val;
    s32 off;

    g    = (Obj *) data_02154608;
    t    = (Unk1 *) (g->unk_d4);
    off6 = t->unk_06;
    p1   = (u8 *) t + off6;
    val  = *(u16 *) ((u8 *) t + off6);
    p2   = (Unk2 *) (p1 + val * ((u8 *) *(u8 **) (u8 *) g)[1]);
    off  = p2->unk_04;
    q    = (Unk4 *) ((u8 *) t + off);
    if (*(u16 *) (u8 *) q & 1) {
        *(s32 *) (u8 *) arg0 = *(s32 *) (u8 *) arg0 | 4;
        return;
    }
    arg0->unk_4c = q->unk_04;
    q2           = (Unk5 *) ((u8 *) q + 4);
    arg0->unk_50 = q2->unk_04;
    arg0->unk_54 = q2->unk_08;
}
