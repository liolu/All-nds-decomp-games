/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

typedef struct Room {
    u8 unk_00[0x7B0];
    s32 unk_7b0;
} Room;

void func_01ff87b4(s16 *rot, Matrix *m);
s16 func_01ffabf8(Entity *a, Entity *b);
s32 func_01ffbe38(Vec *pos, s32 a);
void func_01ffd5dc(void);
u8 func_0200ea0c(Vec *pos, s32 a, u8 b);
s32 func_0205587c(Entity *self);
void func_020a3084(Entity *self);
void func_020ae45c(Matrix *m, Vec *in, Vec *out);
extern void (*data_0211cb1c[])(Entity *self);
extern Entity data_02144c04;
extern Room data_0214bcc0;
extern Entity *data_027e000c;
extern s32 data_027e0010;
extern Vec data_027e0090;
extern Matrix data_027e00bc;

void func_02042c3c(void) {
    Entity *self = data_027e000c;
    Vec offset;

    if (self->unk_90 == 0 || !(self->unk_0a & 0x80)) {
        if (func_0205587c(self) != 0) {
            data_0211cb1c[self->unk_90](self);
            func_020a3084(self);
            data_027e000c->unk_198 = func_01ffabf8(&data_02144c04, self);
            func_01ffd5dc();
            offset   = data_027e0090;
            offset.x = 0x320;
            func_01ff87b4(&self->rotX, &data_027e00bc);
            func_020ae45c(&data_027e00bc, &offset, &offset);
            self->pos.x += offset.x;
            self->pos.z += offset.z;
            ((Part *) self->work)->flags |= func_01ffbe38(&self->pos, 0x258);
            ((Part *) self->work)->angle = data_027e0010;
            self->pos.x -= offset.x;
            self->pos.z -= offset.z;
        }
        self->unk_0b = func_0200ea0c(&self->pos, data_0214bcc0.unk_7b0, self->unk_0b);
    }
}
