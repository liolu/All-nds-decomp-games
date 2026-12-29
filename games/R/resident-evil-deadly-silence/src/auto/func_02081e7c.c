/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0212ddfc[];
extern u8 data_0212de10[];
extern u8 data_0212de68[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[8];
    u8 active;
    u8 kind;
    u8 type;
    u8 unkB;
    u8 padC[0x10];
    u8 matrix[0x12];
    s16 unk2E;
    Vec3 pos;
    u8 pad3C[6];
    s16 unk42;
    u16 unk44;
    s16 unk46;
    u8 pad48[8];
    s16 unk50;
    u8 pad52[0x3E];
    u8 state;
    u8 step;
    u8 sub;
    u8 unk93;
    s16 unk94;
    u8 pad96[2];
    u8 unk98;
    u8 pad99[8];
    u8 motion;
    u8 padA2[4];
    s16 unkA6;
    s16 unkA8;
    u8 padAA[4];
    s16 unkAE;
} Entity;

typedef struct {
    u8 id;
    u8 unk1;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 bit5 : 1;
    u8 bit6 : 2;
    u8 effect;
    u8 flash;
    u8 pad5[3];
} Motion;

typedef struct {
    u8 steps[4];
    u8 frames[2];
    u8 sounds[2];
} MotionSound;

typedef struct {
    Motion *motions;
    MotionSound *sounds;
} MotionTable;

typedef struct {
    f32 x;
    f32 y;
    u8 visible;
} Scale;

typedef struct Actor {
    Entity *entity;
    u8 index;
    u8 flags5;
    u8 unk6;
    u8 flags7;
    u8 unk_08[2];
    s16 unkA;
    u8 unk_0c;
    u8 bit0 : 1;
    u8 hidden : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 4;
    u8 padE[2];

    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 pad18[2];
    s16 unk1A;
    s8 unk1C;
    s8 unk1D;
    u8 pad1E[2];
    s16 unk20;
    u8 pad22;
    u8 unk23;
    void *unk24;
    void *unk28;
    void (*update)(struct Actor *);
    u8 pad30[4];
    void *unk34;
    u8 unk38;
    u8 pad39;
    s16 speed;
    u8 pad3C[8];
    u8 hits;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    Scale *unk48;
    u8 pad4C[4];
    u8 *unk50;
    u8 unk54;
    u8 pad55[3];
    s16 unk58;
    s16 unk5A;
    u8 pad5C[0x16];
    s16 unk72;
    u8 pad74[0x18];
    f32 unk8C;
    f32 unk90;
    u8 pad94[8];
    u8 unk9C;
    u8 pad9D[0x1B];
    s16 unkB8;
    s16 unkBA;
    u8 padBC[0x108];
    void *unk1C4;
    s32 unk1C8;
    s32 unk1CC;
    s32 unk1D0;
    s32 unk1D4;
    u16 unk1D8;
    u8 pad1DA[0xE];
} Actor;

typedef struct {
    s16 health;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
} Row;

extern const Vec3 data_0212de04;
extern Row data_0212de28[];
extern u8 data_0212df68[];
void func_0207c910(Vec3 *, u8);
void func_02080918(void);
void func_02083748(Actor *);

void func_02081e7c(Actor *actor) {
    actor->unk34  = data_0212ddfc;
    actor->unk38  = 0x23;
    actor->unk24  = data_0212df68;
    actor->unk23  = 0xD;
    actor->unk1C4 = data_0212de10;
    actor->unk6   = 0x37;
    func_02083748(actor);
    actor->unk45         = 2;
    actor->unk46         = 2;
    actor->unk5A         = 1;
    actor->unk72         = 3;
    actor->unkB8         = 1;
    actor->unkBA         = 3;
    actor->entity->unk94 = data_0212de28[actor->entity->type].health;
    actor->unk1A         = data_0212de28[actor->entity->type].unk2;
    actor->unk16         = data_0212de28[actor->entity->type].unk4;
    actor->unk14         = data_0212de28[actor->entity->type].unk6;
    actor->unk15         = data_0212de28[actor->entity->type].unk7;
    actor->unk10         = 0xC27;
    actor->unk12         = 0x146B;
    actor->unk28         = data_0212de68;
    actor->flags7 |= 0x20;
    actor->entity->unkAE = 0x1000;
    actor->unk1D0        = 0;
    actor->unk1D4        = 0;
    actor->unk1D8        = 0;
    if (actor->entity->type < 2) {
        func_02080918();
    }
    {
        Vec3 pos = data_0212de04;

        func_0207c910(&pos, actor->index);
    }
}
