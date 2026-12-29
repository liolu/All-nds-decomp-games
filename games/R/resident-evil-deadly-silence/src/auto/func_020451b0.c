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
    Part part;
    u8 pad_186[0x12];
    s16 unk_198;
} Entity;

typedef struct Game {
    u8 unk_00[0xF74];
    Vec unk_f74;
    u8 pad_f84[0x50];
    u8 unk_fd4;
    u8 unk_fd5;
    u8 unk_fd6;
    u8 unk_fd7;
    u8 pad_fd8[8];
    Entity *unk_fe0;
} Game;

typedef struct Info {
    u8 unk_00[0x88];
    s16 unk_88;
} Info;

typedef struct Voice {
    u8 unk_00[8];
    s8 unk_08;
} Voice;

void func_02047ff0(Entity *self, s32 anim, s32 b);
void func_01ff8020(u16 angle, Matrix *m);
void func_01ff829c(Matrix *m, Vec *in, Vec *out);
void func_01ffd214(Vec *a, s32 b);
void func_020182f0(s32 a, s32 b, s32 c, void *d, Vec *e, s32 f);
s32 func_02047eb0(Entity *self, s32 a, s32 b, s32 c);
s32 func_02090b0c(Entity *self);
void func_0209fbf0(s32 a);
extern Voice data_0211cbe4;
extern u8 *data_02137370;
extern Game data_02143cc0;
extern Info data_02144bc0;
extern Vec data_02144c34;
extern Entity *data_027e000c;
extern Vec data_027e0054;
extern Vec data_027e0090;
extern u8 data_027e009c[];

void func_020451b0(void) {
    Matrix m;
    Vec in;
    Vec out;

    switch (data_027e000c->state) {
        case 0:
            data_027e000c->state      = 1;
            data_027e000c->frame      = 0;
            data_027e000c->frameTimer = 0;
            data_027e000c->unk_98     = 7;
            data_027e000c->anim       = 0xE;
            data_027e000c->timer      = 0xC8;
            func_02047ff0(data_027e000c, data_027e000c->anim, 0);
            func_02047eb0(data_027e000c, 0, 0x200, 5);
            data_027e000c->unk_96 = 1;
            data_027e000c->flags |= 2;
            data_02144bc0.unk_88 = func_02090b0c(data_027e000c);
            in.x                 = 0x759;
            in.y                 = 0;
            in.z                 = 0;
            func_01ff8020(data_027e000c->rotY, &m);
            func_01ff829c(&m, &in, &out);
            data_02143cc0.unk_f74.x = out.x + data_027e000c->pos.x;
            data_02143cc0.unk_f74.y = out.y + data_027e000c->pos.y;
            data_02143cc0.unk_f74.z = out.z + data_027e000c->pos.z;
            data_02143cc0.unk_fd4   = 7;
            data_02143cc0.unk_fd5   = 0xC;
            data_02143cc0.unk_fe0   = data_027e000c;
            data_02143cc0.unk_fd6   = 0;
            data_02143cc0.unk_fd7   = 0;
            break;
        case 1:
            data_027e000c->state += func_02047eb0(data_027e000c, 0, 0x200, 5);
            if (data_027e000c->frame == 5 || data_027e000c->frame == 0x5C) {
                func_0209fbf0(data_0211cbe4.unk_08);
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x320;
                func_020182f0(0, 3, 0, data_027e009c, &data_027e0054, 0);
            }
            if (data_027e000c->frame < 0x61 && data_027e000c->frame % 7 == 0) {
                func_0209fbf0(data_0211cbe4.unk_08);
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x320;
                func_020182f0(0, 0, 0, data_027e009c, &data_027e0054, 0);
            }
            if (data_027e000c->timer != 0) {
                func_01ffd214(&data_02144c34, 0x10);
            }
            break;
        case 2:
            data_027e000c->mode   = 0;
            data_027e000c->action = 1;
            data_027e000c->state  = 0;
            data_02137370[2] &= ~7;
            data_027e000c->flags &= ~2;
            break;
    }
}
