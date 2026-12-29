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
    u8 sound;
    u8 tick;
    u8 unke;
    u8 unkf;
    u8 rumble1;
    u8 rumble2;
    u8 voiceTimer;
} Sub;
typedef struct {
    Model *model;
    s16 unk4;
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
    Sub sub;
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
extern Game data_02143cc0;

void func_02019ac4(Ent *ent) {
    s32 turn;

    if (ent->unk92 == 2) {
        ent->motion = 7;
        func_0205597c(6);
        turn = 0x800;
    } else {
        ent->motion = 6;
        func_0205597c(5);
        turn = 0;
    }
    ent->speed = 0xF;
    if (ent->step == 0) {
        ent->step   = 1;
        ent->unka2  = 0;
        ent->unka3  = 0;
        ent->unk98  = 3;
        ent->motion = 6;
        func_0205597c(5);
        if (ent->sub.voiceTimer == 0) {
            func_020189a4(9, ent);
            ent->sub.voiceTimer = 0x96;
        }
    }
    if (func_0201893c(ent, 0, 0x400)) {
        if ((ent->kind & 0xF) == 5) {
            ent->kind = 0;
        }
        ent->state = 1;
        ent->unk91 = 1;
        ent->unk92 = 3;
        ent->step  = 0;
        ent->x     = data_02143cc0.pos.x;
        ent->z     = data_02143cc0.pos.z;
        ent->unk96 = 0;
    } else {
        if (ent->unka2 < 5) {
            ent->speed += 0x5A;
        }
        if (func_02018870(ent, 0x14)) {
            ent->unk96 = 0;
        }
    }
    func_01ffd504(turn);
}
