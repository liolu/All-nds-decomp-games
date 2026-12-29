/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s16 data_0211f2c4[][2];

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    s8 unk9;
    u8 unkA;
    u8 unkB;
    u32 unkC;
} Item;

typedef struct {
    u8 unk_00[4];
    u8 angle;
    u8 unk_05[7];
    s16 x;
    s16 z;
} Point;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 unk_06;
} Rot;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 unk12;
    u8 unk13;
    u8 unk14;
    u8 unk15;
} Param;

typedef struct {
    u8 unk_00[0xC];
    void *anim;
} Model;

typedef struct {
    Model *model;
    u8 unk_04[4];
    u8 unk8;
    u8 type;
    u8 unkA;
    u8 unkB;
    u8 unk_0c[0x84];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk_94[0x1A];
    s16 unkAE;
} Entity;

typedef struct {
    Entity *entity;
    u8 unk4;
    u8 unk_05[2];
    u8 unk7_0 : 3;
    u8 unk7_3 : 1;
    u8 pad8[2];
    s16 unkA;
    u8 unkC;
    u8 padD[0x15];
    u8 unk22;
    u8 pad23[0xD];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 pad33[0x1B5];
} Slot;

typedef struct {
    u8 unk_00[0xD8];
    Point *points;
    Item *items;
    u8 unk_e0[8];
    u8 unkE8;
    u8 unkE9;
    u8 unkEA;
    u8 unkEB;
    u8 unk_ec[0x30];
    s8 unk11C[0x14];
    Slot slots[0x10];
} Obj;

extern Entity *data_027e000c;

Entity *func_0205568c(Param *, s32);
s32 func_0208568c(u8, s32);
s32 func_020824b0(Slot *);
void func_020a0518(Entity *, u8, u8, s32);
void func_020f8318(void *, s32);
void func_020f8678(void *, s32, f32);
void func_020856a4(Slot *);
u8 func_020851d8(Obj *, u8);
u8 func_020849ac(Slot *);
void func_02084fe0(Obj *, u8, u32);
void func_020848ec(Slot *, Rot *, Vec *);
void func_0208509c(Slot *);

s32 func_020853b0(Obj *arg0, Item *arg1) {
    Rot rot;
    Param param;
    Vec pos;
    u8 i;
    u8 kind;
    Slot *slot;
    Point *point;
    u8 index;

    if (arg1 == NULL) {
        return 0;
    }
    for (i = 0; i < 0x10; i++) {
        if (arg0->slots[i].entity == NULL) {
            slot          = &arg0->slots[i];
            param.unk0    = 0;
            param.unk1    = arg1->unk2;
            param.unk2    = arg1->unk4;
            param.unk4    = 1;
            param.unk5    = 1;
            param.unk6    = 0;
            param.unk8    = 0;
            param.unkA    = 0;
            param.unkC    = 0;
            param.unkE    = 0;
            param.unk10   = 0;
            param.unk12   = 0;
            param.unk13   = 0;
            param.unk14   = 0;
            param.unk15   = 0;
            slot->entity  = func_0205568c(&param, 0xFF);
            kind          = func_0208568c(slot->entity->type, 0);
            data_027e000c = slot->entity;
            func_020a0518(slot->entity, kind, func_020824b0(slot), 0);
            func_020f8318(slot->entity->model->anim, 9);
            func_020f8678(slot->entity->model->anim, 1, 0.5f);
            func_020856a4(slot);
            slot->entity->unk90 = 0;
            slot->entity->unk91 = 0;
            slot->entity->unk92 = 0;
            slot->entity->unk93 = 0;
            slot->unk4          = i;
            slot->entity->unkAE = 0x1200;
            index               = arg1->unk7;
            if (index >= 0x10) {
                index = func_020851d8(arg0, i);
            }
            slot->unk30 = index;
            slot->unk31 = 0;
            slot->unk32 = func_020849ac(slot);
            arg0->unk11C[arg0->items[slot->unk30].unk6]++;
            slot->unk22  = arg1->unk8;
            slot->unk7_3 = arg1->unkA;
            if (arg1->unkB < 0xF9) {
                slot->unkA = data_0211f2c4[arg1->unkB][0];
                slot->unkC = data_0211f2c4[arg1->unkB][1];
            }
            if (slot->unk22 < 0xF) {
                func_02084fe0(arg0, slot->unk22, 2);
            }
            point = &arg0->points[(s8) arg0->items[slot->unk30].unk8];
            if (point == NULL) {
                return 0;
            }
            pos.x = point->x;
            pos.y = 0;
            pos.z = point->z;
            rot.x = 0;
            rot.y = point->angle << 4;
            rot.z = 0;
            func_020848ec(slot, &rot, &pos);
            if (arg0->unkE8 < 0xFF) {
                arg0->unkE8++;
            }
            arg0->unkE9++;
            arg0->unkEB |= 1 << slot->entity->type;
            func_0208509c(slot);
            slot->entity->unkB = 1;
            slot->entity->unk8 = 0;
            return 1;
        }
    }
    return 0;
}
