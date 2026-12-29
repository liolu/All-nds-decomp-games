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
extern Input data_0213bdcc;
extern Game data_02143cc0;
extern Vec4 data_027e0054;

typedef struct {
    s32 m[9];
} Mtx33;
typedef struct {
    s32 m[12];
} Mtx43;
void func_01ff8078(Mtx33 *, Vec *, Mtx43 *);
void func_020555b4(Ent *);
void func_0209fc68(Ent *, s32, Mtx33 *, Vec *);
void func_020914e4(s32 *, s32, s32);
void func_02091604(s32 *, s32);
void func_020b3864(Ent *);
void func_020b818c(s32, Vec4 *, s32);
extern s32 data_027e0018;
extern Vec data_027e003c;
extern Vec4 data_027e0090;
extern Mtx43 data_027e009c;
extern Mtx33 data_027e0148;

void func_02019798(Ent *ent) {
    Vec4 pos;

    switch (ent->step) {
        case 0:
            ent->step   = 1;
            ent->timer  = 0x46;
            ent->unka2  = 0;
            ent->unka3  = 0;
            ent->unk98  = 3;
            ent->speed  = 0x14;
            ent->motion = 8;
            func_0205597c(7);
            ((Sub *) ent->work)->flags |= 2;
            data_027e0054 = data_027e0090;
            func_02018db8(ent, 0xB, 0);
            func_02018db8(ent, 0xE, 0);
            func_0209fc68(ent, 0, &data_027e0148, &data_027e003c);
            func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
            func_02018708(0xB);
            func_020189a4(6, ent);
            if (((Sub *) ent->work)->voiceTimer == 0) {
                func_020189a4(9, ent);
                ((Sub *) ent->work)->voiceTimer = 0x96;
            }
            if (ent->life < 0) {
                ent->life = 1;
            }
            ent->pos.v[1] = 1;
        /* fallthrough */
        case 1:
            if (func_0201893c(ent, 1, 0x400)) {
                ent->step = 2;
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
            break;
        case 2:
            pos = ent->pos;
            ent->flags |= 0xE;
            data_027e0018 = 0;
            ent->pos      = pos;
            if (ent->kind != 4 && data_0213ad98.room != 0x201 && ent->life >= 0) {
                ent->kind  = ((data_0213ad98.frame & 3) == 0 ? 1 : 0) + 2;
                ent->state = 1;
                ent->unk91 = 0;
                ent->unk92 = 0;
                ent->step  = 0;
                ent->unk96 = 0;
                ent->x     = data_02143cc0.pos.x;
                ent->z     = data_02143cc0.pos.z;
                ent->flags &= ~0xE;
                return;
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
            ent->speed = 0;
        /* fallthrough */
        case 3:
            func_020914e4(&ent->shadow, 10, 10);
            ent->timer--;
            if (ent->timer == 0) {
                ent->step = 4;
            }
            break;
        case 4:
            break;
    }
    func_01ffd504(0);
}
