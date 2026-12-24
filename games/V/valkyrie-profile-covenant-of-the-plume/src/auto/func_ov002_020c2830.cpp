/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c2830 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 unk_00[6];
    Vec3 unk_18;
} Node;

typedef struct {
    s32 unk_00[0x21];
    Vec3 unk_84;
    s32 unk_90[5];
    s32 unk_A4;
} Model;

typedef struct {
    s32 unk_00[0x1E];
    u16 unk_78;
    u16 unk_7A;
    s32 unk_7C[0x22];
    u8 unk_104;
    u8 unk_105;
} Stat;

typedef struct {
    s32 unk_00[8];
    Model *unk_20;
    s32 unk_24[0x2A];
    Stat *unk_CC;
    s32 unk_D0[0x12];
    u8 unk_118;
    u8 unk_119[3];
    s32 unk_11C[0x12];
    u8 unk_164;
} Unit;

typedef struct {
    s32 unk_00;
    Unit *unk_04;
    s32 unk_08[0x1B];
    Vec3 unk_74;
    Vec3 unk_80;
} Actor;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
} Command;

typedef unsigned long size_t;
struct Shot;

extern "C" {
extern void *func_0204e330(size_t);
extern void func_ov002_020cd6cc(Shot *);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

struct Shot {
    s32 unk_00[12];
    Node *unk_30;
    s32 unk_34[0x17];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 unk_93;
    s32 unk_94[3];
    u16 unk_A0;
    u16 unk_A2;
    u16 unk_A4;
    u16 unk_A6;
    u16 unk_A8;
    u16 unk_AA;
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8[2];

    Shot() {
        func_ov002_020cd6cc(this);
    }
    ~Shot();
};

typedef struct {
    s32 unk_00;
    u8 unk_04;
    u8 unk_05[3];
    s32 unk_08[0x1E];
} Slot;

typedef struct {
    s32 unk_00[0x44];
    Unit *unk_110[0x101];
    Slot unk_514[5];
} Scene;

typedef struct {
    s32 unk_00[0x298];
    Scene *unk_A60;
} Game;

extern "C" {

extern u16 func_020012fc(s32, s32);
extern void func_ov002_020cd760(Shot *, u8);
extern void func_ov002_020ce58c(Shot *, u8);
extern void func_ov002_020ced80(Shot *, s32, s32, s32);
extern void func_ov002_020cee08(Shot *, Vec3 *);
extern void func_ov002_020cee28(Shot *, Vec3 *, s32);
extern void func_ov002_020ceea4(Shot *, s32);
extern Game data_020bcc00;
extern s32 data_ov002_020efa28[];

static inline void Shot_SetKind(Shot *shot, u16 kind) {
    shot->unk_A2 = kind;
    shot->unk_B4 = 0;
    if (shot->unk_A2 == 1) {
        shot->unk_A4 = 0x1E;
        shot->unk_B4 = 0x400;
    } else if (shot->unk_A2 == 2) {
        shot->unk_A4 = 0x1E;
        shot->unk_B4 = 0xCC;
    } else if (shot->unk_A2 == 9) {
        shot->unk_A4 = 0xF;
        shot->unk_B4 = 0xCC;
    } else if (shot->unk_A2 == 3) {
        shot->unk_A4 = 0x8C;
    } else if (shot->unk_A2 == 4) {
        shot->unk_A4 = 0x8C;
    } else if (shot->unk_A2 == 5) {
        shot->unk_A4 = 0xC8;
        shot->unk_B4 = 0x2CC;
    } else if (shot->unk_A2 == 6) {
        shot->unk_A4 = 0x2C;
        shot->unk_B4 = 0x2CC;
    } else if (shot->unk_A2 == 7) {
        shot->unk_A4 = 0x2C;
        shot->unk_B4 = 0x2CC;
    } else if (shot->unk_A2 == 8) {
        shot->unk_A4 = 0x28;
    } else {
        shot->unk_A4 = 0x3C;
    }
}

static inline void Vec3_Copy(const Vec3 *src, Vec3 *dst) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void Vec3_Add(Vec3 *a, const Vec3 *b) {
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
}

static inline u16 Vec3_GetAngle(Vec3 *a, Vec3 *b) {
    return func_020012fc(a->x - b->x, -(a->z - b->z));
}

static inline u16 Vec3_GetAngle2(Vec3 *b, Vec3 *a) {
    return func_020012fc(a->x - b->x, -(a->z - b->z));
}

static inline void Vec3_Copy2(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void Unit_GetPos(Unit *unit, Vec3 *out) {
    out->x = unit->unk_20->unk_84.x;
    out->y = unit->unk_20->unk_84.y;
    out->z = unit->unk_20->unk_84.z;
}

static inline void Actor_GetPos(Actor *self, Vec3 *out) {
    Vec3_Copy(&self->unk_04->unk_20->unk_84, out);
    Vec3_Add(out, &self->unk_74);
}

static inline Vec3 *Unit_Pos(Unit *unit) {
    return &unit->unk_20->unk_84;
}

static inline void Vec3_Sum(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x;
    out->y = a->y;
    out->z = a->z;
    out->x += b->x;
    out->y += b->y;
    out->z += b->z;
}

static inline void Shot_SetPos(Shot *shot, Vec3 *a, Vec3 *b, Vec3 *pos) {
    Vec3_Sum(pos, a, b);
    func_ov002_020cee08(shot, pos);
}

static inline Vec3 *Actor_MakePos(Actor *self, Vec3 *pos) {
    Vec3_Sum(pos, &self->unk_04->unk_20->unk_84, &self->unk_74);
    return pos;
}

static inline void Shot_SetTarget(Shot *shot, u8 target) {
    Unit *unit = data_020bcc00.unk_A60->unk_110[target - 1];

    if (unit == NULL) {
        shot->unk_92 = 0;
    } else {
        Node *node   = shot->unk_30;
        Model *model = unit->unk_20;
        shot->unk_AA = func_020012fc(node->unk_18.x - model->unk_84.x, -(node->unk_18.z - model->unk_84.z));
        shot->unk_AA += 0x300;
        shot->unk_92 = target;
    }
}

s32 func_ov002_020c2830(Actor *self, Command *command) {
    u8 effect;
    u8 target;
    Shot *shot;
    Vec3 pos;

    effect = command->unk_00;
    if (self->unk_04->unk_CC->unk_78 == 0x83 || self->unk_04->unk_CC->unk_78 == 0x9F) {
        s32 level = self->unk_04->unk_CC->unk_105;
        if (level <= 1) {
            effect = 0xA7;
        } else if (level == 3) {
            effect = 0xA6;
        }
    }
    target = self->unk_04->unk_118;
    if (command->unk_03 == 6 || command->unk_03 == 7) {
        target = data_020bcc00.unk_A60->unk_514[command->unk_02].unk_04;
        if (target == 0) {
            return 1;
        }
    }
    shot = new Shot;
    Shot_SetKind(shot, command->unk_03);
    func_ov002_020cd760(shot, effect);
    func_ov002_020cee28(shot, &self->unk_04->unk_20->unk_84, -0x1000);
    func_ov002_020cee08(shot, Actor_MakePos(self, &pos));
    func_ov002_020ced80(shot, self->unk_80.x, self->unk_80.y, self->unk_80.z);
    func_ov002_020ce58c(shot, self->unk_04->unk_164);
    Shot_SetTarget(shot, target);
    func_ov002_020ceea4(shot, data_ov002_020efa28[self->unk_04->unk_20->unk_A4]);
    shot->unk_B0 = data_ov002_020efa28[self->unk_04->unk_20->unk_A4];
    if (command->unk_03 == 8 && command->unk_02 != 0) {
        shot->unk_93 = command->unk_02;
    }
    return 1;
}
}
