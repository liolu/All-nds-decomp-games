/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211cb4c[];
extern u8 data_0211cb34[];

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Matrix {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Entity {
    u8 unk_00[8];
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    void *unk_0c;
    u8 unk_10[8];
    s32 unk_18;
    s32 unk_1c[5];
    Vec pos;
    u8 pad_40[2];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad_48[0xC];
    u8 body[0x3C];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[8];
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u8 pad_aa[0xCC];
    s16 unk_176;
    s16 unk_178;
    u8 pad_17a[2];
    u8 work[0x1C];
    s16 unk_198;
} Entity;

typedef struct Part {
    u8 unk_00[2];
    u16 angle;
    u8 step;
    u8 count;
    u8 phase;
    u8 unk_07;
    u8 flags;
    u8 unk_09;
} Part;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

typedef struct SVec {
    s16 x;
    s16 y;
    s16 z;
} SVec;

typedef struct Handler {
    u8 unk_00[0x2C];
    void (*func)(void);
} Handler;

s32 func_02075738(s32 a, s32 b);
void func_01ff87b4(s16 *rot, Matrix *m);
void func_020558c0(Entity *self, u8 a);
void func_020559cc(Entity *self, u8 a);
void func_02091514(void *body, s32 a, s32 b);
void func_020915d4(void *body, s32 a, s32 b);
void func_02091624(void *body, f32 a, f32 b);
void func_020ae45c(Matrix *m, Vec *in, Vec *out);
void func_020401a0(void);
void func_020402c0(void);
extern Handler data_0213ae98;
extern Handler data_0213aee4;
extern s32 data_027e0024;
extern SVec data_027e0028;
extern Vec data_027e0054;
extern Vec data_027e0090;
extern Matrix data_027e00bc;

void func_02042940(Entity *self) {
    Vec *offset;

    self->unk_90 = 1;
    self->mode   = 0;
    self->action = 0;
    self->state  = 0;
    self->unk_18 = 0;
    self->anim   = 0xFF;
    self->unk_a5 = 0;
    self->delay  = 0xF;
    self->unk_96 = 0;
    if (self->kind == 0xB) {
        func_020558c0(self, 0x10);
    } else {
        func_020558c0(self, 0x11);
    }
    data_0213aee4.func = func_020402c0;
    data_0213ae98.func = func_020401a0;
    data_027e0024      = 0x404040;
    data_027e0028.x = data_027e0028.y = data_027e0028.z = 0;
    if (self->unk_0a & 2) {
        func_02091624(self->body, 2.2f, 1.6f);
        func_02091514(self->body, 0x12C, 0x3E8);
        self->unk_0c = data_0211cb4c;
    } else {
        func_02091624(self->body, 2.2f, 1.6f);
        func_02091514(self->body, 0x258, 0x9C4);
        func_020915d4(self->body, -0x12C, 0);
        self->unk_0c = data_0211cb34;
    }
    Rand32(&data_027e0064, 0);
    self->health =
        (Rand32(&data_027e0064, 0) & 7) + ((Rand32(&data_027e0064, 0) & 7) + 0x28 + (Rand32(&data_027e0064, 0) & 7));
    func_020559cc(self, 0);
    self->frame      = 0;
    self->frameTimer = 0;
    self->unk_98     = 3;
    if (self->unk_0a & 1) {
        func_020559cc(self, 2);
        self->frame      = 0;
        self->frameTimer = 0;
        self->unk_98     = 3;
        self->unk_90     = 1;
        self->mode       = 1;
        self->action     = 1;
        self->state      = 0;
    }
    func_02075738(0, 0x400);
    ((Part *) self->work)->count  = 7;
    ((Part *) self->work)->unk_07 = 5;
    ((Part *) self->work)->flags  = 0;
    ((Part *) self->work)->step   = 0;
    offset                        = &data_027e0054;
    *offset                       = data_027e0090;
    offset->x                     = 0x3E8;
    func_01ff87b4(&self->rotX, &data_027e00bc);
    func_020ae45c(&data_027e00bc, offset, offset);
    *(s16 *) &self->pos.w += offset->x;
    *(s16 *) self->pad_40 += offset->z;
    if (self->unk_0a == 2) {
        self->flags |= 2;
    }
}
