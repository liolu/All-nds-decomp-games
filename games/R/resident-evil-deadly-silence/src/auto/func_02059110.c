/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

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
extern Entity data_02144c04;
void func_020b5080(s32, s32, s32, s32);

s32 func_02059110(Slot *slot) {
    u8 *op = slot->pc;
    u8 b;
    u8 a = op[1];

    if (a & 0x10) {
        if (slot->entity->fC0 & 0x80) {
            a = a & 0xF;
            b = slot->entity->f93;
        } else {
            a = a & 0xF;
            slot->entity->fC0 |= 0x80;
            b = 0;
        }
    } else {
        b = 0;
        slot->entity->fC0 &= 0x7F;
    }
    if (&data_02144c04 == slot->entity) {
        func_020b5080(8, 0, a, b);
    } else {
        slot->entity->f90 = 8;
        slot->entity->f91 = 0;
        slot->entity->f92 = a;
        slot->entity->f93 = b;
    }
    slot->entity->fAA = ((Obj *) op)->unk_02;
    slot->entity->fAC = ((Obj *) op)->unk_04;
    slot->entity->fBF = op[6];
    slot->entity->fC6 = 0x28;
    slot->entity->fEC = 0;
    return 7;
}
