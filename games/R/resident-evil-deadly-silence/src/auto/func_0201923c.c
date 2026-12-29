/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211bfa4[];
extern u8 data_0211bfbc[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    s32 v[4];
} Vec4;
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[6];
    s16 flags;
    u8 unk_08[4];
    s8 sound;
    u8 tick;
    u8 unke;
    u8 unkf;
    u8 rumble1;
    u8 rumble2;
    u8 voiceTimer;
    u8 unk13;
} Sub;
typedef struct {
    Model *model;
    u16 unk4;
    u8 unk_06[2];
    u8 flags;
    u8 unk9;
    u8 kind;
    u8 unkb;
    void *anim;
    u8 unk_10[0x20];
    Vec4 pos;
    u8 pad40[4];
    s16 angle;
    u8 pad46[0xe];
    s32 shadow;
    u8 pad58[0x38];
    u8 state;
    u8 unk91;
    u8 unk92;
    u8 step;
    s16 life;
    u8 unk96;
    u8 pad97;
    u8 unk98;
    u8 pad99[7];
    u8 timer;
    u8 motion;
    u8 unka2;
    u8 unka3;
    u8 pada4[2];
    s16 speed;
    s16 wait;
    u8 padaa[0x15];
    u8 unkbf;
    u8 padc0[0xb6];
    s16 x;
    s16 z;
    u8 pad17a[2];
    u8 work[0x14];
} Ent;
typedef struct {
    u8 unk_00[0xf74];
    Vec pos;
} Game;
typedef struct {
    u16 room;
    u8 unk_02[0x18];
    u16 frame;
} System;
typedef struct {
    u8 unk_00[0x44];
    u32 unk44;
    u32 flags;
} Input;
void func_01ffd504(s16);
void func_02018708(s32);
s32 func_02018870(Ent *, s32);
s32 func_020188dc(Ent *, s32, s32, s32);
s32 func_0201893c(Ent *, s32, s32);
void func_020189a4(s32, Ent *);
void func_02018db8(Ent *, s32, s32);
void func_0205597c(s32);
extern u8 data_0213ad48[];
extern System data_0213ad98;
extern Input data_0213bdcc;

void func_020555b4(Ent *);
void func_020914e4(s32 *, s32, s32);
void func_02091604(s32 *, s32);
void func_020b3864(Ent *);
void func_020b3a24(void *, s32);
s32 func_020b5ba8(void *, void *);
extern u8 data_0213db04[];
extern s32 data_027e0018;

void func_0201923c(Ent *ent) {
    Vec4 pos;
    s16 angle;

    switch (ent->step) {
        case 0:
            ent->step  = 1;
            ent->unka2 = 0;
            ent->unka3 = 0;
            ent->timer = 0x46;
            ent->unk98 = 3;
            ent->unk96 = 1;
            if (!(((Sub *) ent->work)->unke & 1) && !(((Sub *) ent->work)->flags & 1)) {
                func_020189a4(5, ent);
            }
        /* fallthrough */
        case 1:
            if (func_020188dc(ent, 0, 0x400, 5)) {
                ent->step = 2;
            }
            break;
        case 2:
            angle         = ent->angle;
            pos           = ent->pos;
            data_027e0018 = func_020b5ba8(data_0211bfa4, data_0211bfbc);
            ent->pos      = pos;
            ent->angle    = angle;
            if (!(ent->kind & 0x40) && ent->kind != 4 && data_0213ad98.room != 0x201 && !(((Sub *) ent->work)->flags & 1) &&
                !(((Sub *) ent->work)->unke & 0x10) && data_0213ad48[4] == 0 && ent->motion == 8 && data_027e0018 == 0 &&
                (data_0213ad98.frame & 3) == 0 && !(data_0213bdcc.unk44 & 0x10000)) {
                ent->kind     = ((data_0213ad98.frame & 3) == 0 ? 1 : 0) + 2;
                ent->life     = 1;
                ent->state    = 1;
                ent->unk91    = 0;
                ent->unk92    = 0;
                ent->step     = 0;
                ent->unk96    = 0;
                ent->pos.v[1] = 1;
                ((Sub *) ent->work)->unke &= ~4;
                ent->flags &= 0x1F;
                break;
            }
            if (ent->life >= 0) {
                ent->life = -1;
            }
            func_02091604(&ent->shadow, 0x18);
            func_020555b4(ent);
            func_020914e4(&ent->shadow, -100, -100);
            func_020b3864(ent);
            ent->step = 3;
            ent->flags |= 0xE;
        /* fallthrough */
        case 3:
            ent->speed = 0;
            func_020914e4(&ent->shadow, 10, 10);
            ent->timer--;
            if (ent->timer == 0) {
                ent->step = 4;
            }
            break;
        case 4:
            ent->speed = 0;
            if (ent->kind & 0x40) {
                func_020b3a24(data_0213db04, ent->unkbf);
                ent->unk92 = 0;
                ent->step  = 0;
            }
            break;
    }
}
