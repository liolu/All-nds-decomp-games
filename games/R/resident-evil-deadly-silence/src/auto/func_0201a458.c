/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
extern System data_0213ad98;
extern Game data_02143cc0;
extern Vec4 data_027e0054;

extern s32 data_027e0018;

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

void func_0201a458(Ent *ent) {
    switch (ent->step) {
        case 0:
            ent->step++;
            ent->unka2  = data_0213ad98.frame & 0x1F;
            ent->unka3  = 0;
            ent->unk98  = 3;
            ent->wait   = 0;
            ent->motion = 0x1E;
            func_0205597c(0x14);
            ent->flags |= 0xA;
        /* fallthrough */
        case 1:
            if (func_0201893c(ent, 1, 0x400)) {
                if (ent->wait == 2) {
                    ent->motion = 0x1D;
                    func_0205597c(0x24);
                    ent->unka2 = 0;
                    ent->unka3 = 0;
                    ent->wait  = 0;
                } else {
                    func_0205597c(0x14);
                    ent->motion = 0x1E;
                    ent->unka2  = 0;
                    ent->unka3  = 0;
                    ent->wait++;
                }
            }
            if (ent->unk4 == 0x14) {
                if (func_02018870(ent, 0x14) || func_02018870(ent, 0x23)) {
                    data_027e0054.v[0] = 800;
                    data_027e0054.v[1] = -300;
                    data_027e0054.v[2] = 0;
                    func_02018db8(ent, 0, 0);
                    func_020189a4(3, ent);
                }
            }
            if (ent->unk4 == 0x24) {
                if (func_02018870(ent, 4) || func_02018870(ent, 0x1A)) {
                    data_027e0054.v[0] = 800;
                    data_027e0054.v[1] = -300;
                    data_027e0054.v[2] = 0;
                    func_02018db8(ent, 0, 0);
                    func_020189a4(3, ent);
                }
            }
            data_027e0018 = Abs(data_02143cc0.pos.x - ent->pos.v[0]) + Abs(data_02143cc0.pos.z - ent->pos.v[2]);
            if (data_027e0018 < 3000) {
                ent->step++;
            }
            break;
        case 2:
            ent->step++;
            ent->wait   = (data_0213ad98.frame & 0xF) + 0x2D;
            ent->unka2  = 0;
            ent->unka3  = 0;
            ent->motion = 0xD;
            func_0205597c(0xF);
            ent->unka2         = 0x19;
            *ent->model->frame = 0x19000;
            ent->unk98         = 7;
            ent->flags &= ~0xA;
            ((Sub *) ent->work)->unke |= 8;
        /* fallthrough */
        case 3:
            if (func_0201893c(ent, 0, 0x200)) {
                ent->kind = 0;
                if (data_0213ad98.room == 0x504) {
                    ent->kind = 4;
                }
                ent->pos.v[1] = 0;
                ent->state    = 1;
                ent->unk91    = 1;
                ent->unk92    = 3;
                ent->step     = 0;
                ((Sub *) ent->work)->unke &= ~8;
            }
            break;
    }
}
