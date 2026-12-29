/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Work {
    s32 distance;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u16 unk_16;
    s32 unk_18;
    s16 unk_1c;
    u8 unk_1e[2];
} Work;

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Matrix {
    s16 m[3][3];
    Vec3 t;
} Matrix;

typedef struct EntityInfo {
    s16 unk_00[5];
    u16 unk_0a;
} EntityInfo;

typedef struct Body {
    s32 unk_00[11];
    u8 unk_2c[2];
    u8 unk_2e;
    u8 unk_2f;
    s32 unk_30[2];
} Body;

typedef struct Entity {
    struct Model *model;
    u8 pad_04[2];
    u8 unk_06;
    u8 unk_07;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    struct EntityInfo *info;
    s16 *unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c[5];
    Vec3 pos;
    s16 posX;
    s16 posY;
    s16 posZ;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    s16 unk_4e;
    u16 unk_50;
    s16 unk_52;
    Body body;
    u8 pad_8c[4];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99;
    s16 unk_9a;
    struct Entity *parent;
    u8 unk_a0;
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u16 unk_aa;
    u16 unk_ac;
    u16 unk_ae;
    Vec3 unk_b0;
    u8 pad_bc[3];
    u8 unk_bf;
    u8 pad_c0[0xB1];
    u8 unk_171;
    u8 pad_172[4];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    Work w;
} Entity;

typedef struct Game {
    u8 unk_00[0xF43];
    u8 unk_f43;
    Entity player;
} Game;

typedef struct ModelInfo {
    u8 unk_00;
    u8 firstJoint;
} ModelInfo;

typedef struct ModelHeader {
    u8 unk_00[0x17];
    u8 jointCount;
} ModelHeader;

typedef struct Model {
    u8 unk_00[0xC];
    ModelHeader *header;
    s32 *frame;
    ModelInfo *info;
} Model;

typedef struct Joint {
    s32 flags;
    Vec3 scale;
    u8 pad_10[0x48];
} Joint;

typedef struct JointIds {
    u8 unk_00[8];
    s8 unk_08;
    u8 unk_09[6];
    s8 unk_0f;
} JointIds;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

static inline s32 Abs(s32 x) {
    return x < 0 ? -x : x;
}

s16 func_01ff8000(s32 angle);
s16 func_01ff8010(s32 angle);
void func_01ffd214(Vec3 *pos, s16 a);
s32 func_01ffd2c4(Vec3 *pos, s32 a);
void func_0204f0dc(void);
void func_0204f154(Entity *self);
s32 func_020554f8(s32 a);
void func_020559cc(Entity *self, u8 anim);
s32 func_02075738(s32 a, s32 b);
void func_020ad70c(s32 a);
s32 func_020ad71c(u8 kind, s32 a);
s32 func_020ad804(void);
s32 func_020ad9a8(void);
void func_020b8110(s32 a, s32 b);
s32 func_020d9818(Entity *a);
void func_020558c0(Entity *self, u8 a);
s32 func_0205587c(Entity *self);
void func_02091624(Body *body, f32 a, f32 b);
void func_020a3084(Entity *self);
void func_020b3864(Entity *self);
void func_020d95b4(Entity *self, s32 a, s32 b, s32 c);
void func_0205126c(s32 x0, s32 z0, s32 x1, s32 z1, u16 frames);

void func_02051218(void);

void func_02051db8(void) {
    if (((Entity *) data_027e000c)->mode == 0) {
        ((Entity *) data_027e000c)->mode++;
        ((Entity *) data_027e000c)->unk_98     = ((Entity *) data_027e000c)->anim == 0 ? 0 : 7;
        ((Entity *) data_027e000c)->frame      = 0;
        ((Entity *) data_027e000c)->frameTimer = 0;
        func_020559cc(((Entity *) data_027e000c), 0);
        ((Entity *) data_027e000c)->delay = 8;
        func_0205126c(((Entity *) data_027e000c)->pos.x, ((Entity *) data_027e000c)->pos.z,
                      ((Entity *) data_027e000c)->unk_b0.x, ((Entity *) data_027e000c)->unk_b0.z,
                      ((Entity *) data_027e000c)->delay);
        if (Abs(((Entity *) data_027e000c)->pos.x - ((Entity *) data_027e000c)->unk_b0.x) +
                Abs(((Entity *) data_027e000c)->pos.z - ((Entity *) data_027e000c)->unk_b0.z) <
            200) {
            ((Entity *) data_027e000c)->delay = 0;
        }
    }
    if (((Entity *) data_027e000c)->delay != 0) {
        func_02051218();
        ((Entity *) data_027e000c)->delay--;
    }
    func_02075738(1, 0x200);
}
