/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Anim {
    s32 frame;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 unk_06[4];
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x4A];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 unk_96[2];
    u8 f98;
    u8 unk_99[8];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0x11];
    u8 fBF;
    u8 fC0;
    u8 unk_c1[5];
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
} Entity;
extern Entity *data_027e000c;
typedef struct Slot {
    u8 f0;
    u8 f1;
    u8 active;
    s8 f3;
    Entity *entity;
    u8 *pc;
    u8 unk_0c[0x28];
    u8 id;
    u8 unk_35[3];
} Slot;
typedef struct Script {
    u8 unk_00[0xC];
    Slot *cur;
    u8 unk_10[0x44];
    u8 **scripts;
    u8 unk_58[0x1C];
    u16 flags;
    u8 unk_76[6];
    Slot slots[8];
    u8 pad23C[4];
    s32 f240;
} Script;
extern Script data_0213daa8;
extern Entity data_02144c04;
void func_020b5080(s32, s32, s32, s32);
s32 func_02059bcc(Entity *, u8);
void func_020bb6ec(s32);

s32 func_02058f88(Slot *slot) {
    u8 *op;
    u8 kind;
    Entity *e;
    u8 id;
    s32 n;

    op   = slot->pc;
    e    = slot->entity;
    id   = op[2];
    kind = op[1];

    e->fBF = op[3];
    e->fC6 = 0;
    switch (kind) {
        case 7:
            e->fEC = 0;
            break;
        case 8:
            e->f4  = 0x802A;
            e->fEC = 0;
            break;
        case 9:
            e->fEC = 1;
            break;
    }
    n             = func_02059bcc(e, id);
    data_027e000c = e;
    if (&data_02144c04 == e) {
        func_020b5080(8, 0, kind, 0);
        data_0213daa8.f240 = n;
    } else {
        e->f90 = 8;
        e->f91 = 0;
        e->f92 = kind;
        e->f93 = 0;
        func_020bb6ec(n);
    }
    return 4;
}
