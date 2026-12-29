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

s32 func_01ffd2c4(Vec *pos, s32 a);
void func_01ffd338(u16 a, u8 *b, u8 *c, s32 d, s32 e);
extern Entity data_02144c04;
extern s32 data_027e0018;
extern Vec data_027e0054;

void func_0204276c(Entity *self) {
    Entity *player;

    data_027e0054.x = self->unk_176;
    data_027e0054.z = self->unk_178;
    func_01ffd338(((Part *) self->work)->angle, &((Part *) self->work)->flags, &((Part *) self->work)->step, 0x20, 0x3C);
    player = &data_02144c04;
    if (player->unk_96 == 0 && !(self->unk_0a & 2) && func_01ffd2c4(&player->pos, 0x300) == 0) {
        if (player->health <= 0x19) {
            if (data_027e0018 < 0xDAC) {
                self->mode   = 1;
                self->action = 4;
                self->state  = 0;
            }
        } else if (data_027e0018 < 0xBB8) {
            self->mode   = 1;
            self->action = 5;
            self->state  = 0;
        }
    }
}
