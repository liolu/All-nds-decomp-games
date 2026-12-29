/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211c038[];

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
extern Input data_0213bdcc;

void func_020b818c(s32, Vec4 *, s32);
extern u8 data_0211c0c4[];

void func_0201a120(Ent *ent) {
    switch (ent->step) {
        case 0:
            ent->step   = 1;
            ent->unka2  = 0;
            ent->unka3  = 0;
            ent->unk98  = 7;
            ent->speed  = 0x14;
            ent->motion = 8;
            func_0205597c(7);
            func_020189a4(5, ent);
            ent->pos.v[1] = 1;
            ((Sub *) ent->work)->unke |= 8;
        /* fallthrough */
        case 1:
            ((Sub *) ent->work)->unke &= ~4;
            ent->unk96 = 1;
            ((Sub *) ent->work)->sound |= 0x80;
            if (ent->unka2 < 4) {
                ((Sub *) ent->work)->sound &= 0x7F;
                ((Sub *) ent->work)->unke |= 4;
                ent->unk96 = 0;
            }
            if (func_02018870(ent, 0x12)) {
                if (data_0213ad98.room == 0x203 && (data_0213bdcc.flags & 0x20000)) {
                    func_020b818c(0xCE, &ent->pos, 0);
                } else {
                    func_020189a4(1, ent);
                }
            }
            if (func_02018870(ent, 0x28)) {
                func_020189a4(0, ent);
            }
            if (func_020188dc(ent, 0, 0x200, 5)) {
                ent->unk96 = 0;
                ent->wait  = data_0211c038[data_0213ad98.frame & 0xF] * 30;
                ent->step  = 2;
                func_0205597c(8);
                func_0201893c(ent, 1, 0x400);
                ((Sub *) ent->work)->unke &= ~8;
            }
            break;
        case 2:
            func_0201893c(ent, 1, 0x400);
            if (ent->wait-- == 0) {
                ent->step  = 3;
                ent->unk98 = 0;
                ent->unk96 = 1;
                ent->unka2 = 0;
                func_0205597c(0xF);
                ((Sub *) ent->work)->unke |= 8;
                func_020189a4(5, ent);
            }
            break;
        case 3:
            ((Sub *) ent->work)->unke &= ~4;
            ent->unk96 = 1;
            ((Sub *) ent->work)->sound |= 0x80;
            if (ent->unka2 > 0x2D) {
                ((Sub *) ent->work)->sound &= 0x7F;
                ((Sub *) ent->work)->unke |= 4;
                ent->unk96 = 0;
            }
            if (func_0201893c(ent, 0, 0x200)) {
                if (((Sub *) ent->work)->unk13 != 0) {
                    ((Sub *) ent->work)->sound = 0;
                } else {
                    ((Sub *) ent->work)->unk13 = data_0211c0c4[data_0213ad98.frame & 0x1F];
                    ((Sub *) ent->work)->sound &= 0x7F;
                }
                ent->unk96 = 0;
                ent->state = 1;
                ent->unk91 = 1;
                ent->unk92 = 3;
                ent->step  = 0;
                ((Sub *) ent->work)->unke &= ~4;
                ent->pos.v[1] = 0;
                ((Sub *) ent->work)->unke &= ~8;
            }
            func_01ffd504(0x800);
            break;
    }
}
