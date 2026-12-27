/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d6fc8 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x1C];
    u16 flags;
    u8 unk_1E[0xA];
    Vec3 rot;
    u8 unk_34[0xC];
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[8];
    u16 angle;
    u8 unk_52[6];
    s32 unk_58;
    u8 unk_5C[3];
    u8 unk_5F;
    u8 unk_60[0x14];
    u16 unk_74;
    u8 unk_76[2];
    u8 unk_78;
    u8 unk_79;
    u8 visible;
    u8 unk_7B[9];
    Vec3 pos;
    u8 unk_90[0x14];
    s32 direction;
    u8 unk_A8[0xA];
    u16 unk_B2;
} Model;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1C[4];
    Model *model;
    u8 unk_24[0x140];
    u8 unk_164;
    u8 unk_165[0x47];
    u16 unk_1AC;
} Unit;

typedef struct {
    void *vtable;
    u8 unk_04[0x1C];
    Model *model;
    u8 count;
    u8 frame;
    u8 hit;
    u8 unk_27;
    s32 accel;
    s32 velocity;
    u8 unk_30[0x30];
    Vec3 origin;
    Vec3 pos;
    Unit *owner;
    Unit *target;
    u8 unk_80[4];
    s32 unk_84;
    s32 unk_88;
    s32 speed;
    u16 unk_90;
    u16 angle;
    u16 unk_94;
    u16 timer;
    u8 unk_98;
    u8 unk_99;
    u8 kind;
    u8 state;
    u8 unk_9C;
    u8 unk_9D;
    u8 unk_9E;
    u8 unk_9F;
    u8 unk_A0;
    u8 unk_A1;
    u8 unk_A2;
    u8 unk_A3;
    u8 unk_A4;
    u8 unk_A5;
} Shot;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
    u8 unk_4C[0xC4];
    Unit *units[1];
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

extern "C" Global data_020bcc00;

static inline void Model_SetPos(Model *model, Vec3 *v) {
    model->pos.x = v->x;
    model->pos.y = v->y;
    model->pos.z = v->z;
}

static inline void Model_SetAngle(Model *model, u16 angle) {
    model->unk_5F &= ~4;
    model->angle = angle;
}

static inline void Vec3_Copy(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3_Add(Vec3 *v, Vec3 *a) {
    v->x += a->x;
    v->y += a->y;
    v->z += a->z;
}

extern "C" s32 func_020012fc(s32, s32);
extern "C" {
void *func_0204e330(unsigned long);
void func_ov002_020d5678(Shot *, s32, s32, s32, s32, s32);
s32 func_ov002_020de388(Vec3 *, Vec3 *, s32);
void func_ov002_020deb2c(Unit *, Vec3 *);
void func_ov002_020eae68(Shot *);
extern const u16 data_ov002_020f06a0[];
extern s32 data_ov002_020f3a8c;
}
inline void *operator new(unsigned long n) {
    return func_0204e330(n);
}
struct ShotC : Shot {
    u8 pad[8];
    ShotC() {
        func_ov002_020eae68(this);
        vtable = &data_ov002_020f3a8c;
    }
};

static inline void Shot_SetTarget(Shot *shot, u8 id) {
    shot->unk_9F = id;
    shot->target = data_020bcc00.battle->units[id - 1];
}

static inline void Shot_SetKind(Shot *shot, u8 kind) {
    shot->kind = kind;
    if (shot->kind == 3) {
        shot->timer = 0x14;
    }
    if (shot->kind == 2) {
        shot->timer = 0x60;
    } else if (shot->kind == 0) {
        shot->timer = 0x60;
    } else if (shot->kind == 5) {
        shot->timer = 0x60;
    } else if (shot->kind == 6) {
        shot->timer = 0x60;
    } else if (shot->kind == 7) {
        shot->timer = 0x50;
    } else if (shot->kind == 8) {
        shot->timer = 0x2F;
    } else if (shot->kind == 9) {
        shot->timer = 0x50;
    } else {
        shot->timer = 0x40;
    }
}

static inline s32 Angle(s32 *a, s32 *b) {
    return func_020012fc(a[0] - b[0], -(a[2] - b[2]));
}

static inline void Shot_FaceTarget(Shot *shot) {
    Model *model  = shot->model;
    Model *target = shot->target->model;

    shot->model->direction = func_ov002_020de388(&model->pos, &target->pos, 0);
    shot->unk_90           = -(Angle((s32 *) &model->pos, (s32 *) &target->pos) - data_ov002_020f06a0[shot->model->direction]);
    Model_SetAngle(shot->model, shot->unk_90);
}

static inline void Model_SetRotation(Model *model, s32 x, s32 y, s32 z) {
    model->unk_5F &= ~4;
    model->rot.x = x;
    model->rot.y = y;
    model->rot.z = z;
}

static inline Shot *Shot_New(void) {
    Shot *shot = new ShotC;
    return shot;
}

static inline Shot *Shot_Create(Shot *parent) {
    Shot *shot = Shot_New();
    func_ov002_020d5678(shot, parent->unk_9E, 0, parent->unk_84, 0x27, 1);
    return shot;
}

static inline void Shot_SetAngle(Shot *shot, u16 angle) {
    Model_SetAngle(shot->model, angle);
}

static inline void Shot_SetRotation(Shot *shot, s32 x, s32 y, s32 z) {
    Model_SetRotation(shot->model, x, y, z);
}

static inline void Shot_ApplyPos(Shot *shot, Vec3 *pos) {
    Model_SetPos(shot->model, pos);
}

static inline void Model_SetPos3(Model *m, s32 x, s32 y, s32 z) {
    m->pos.x = x;
    m->pos.y = y;
    m->pos.z = z;
}
static inline void Shot_SetRotation3(Shot *shot, s32 x, s32 y, s32 z) {
    Model *model = shot->model;
    model->unk_5F &= ~4;
    model->rot.x = x;
    model->rot.y = y;
    model->rot.z = z;
}
typedef Vec3 Rot;
static inline void Model_SetRotationV(Model *model, const Vec3 *v) {
    model->unk_5F &= ~4;
    model->rot.x = v->x;
    model->rot.y = v->y;
    model->rot.z = v->z;
}
static inline void Shot_SetRotationV(Shot *shot, const Vec3 *v) {
    Model_SetRotationV(shot->model, v);
}
extern "C" void func_ov002_020d6fc8(Shot *shot) {
    Shot *child;
    int x = shot->pos.x;
    int y = shot->pos.y;
    int z = shot->pos.z;
    Vec3 v;

    Model_SetPos3(shot->model, x, y, z);
    if (shot->frame % 8 == 0) {
        child = Shot_Create(shot);
        Shot_SetTarget(child, shot->unk_9F);
        Shot_FaceTarget(child);
        Shot_SetAngle(child, 0x4000);
        Shot_SetKind(child, 9);
        Vec3_Set(&v, 0, 0, 0);
        func_ov002_020deb2c(shot->target, &v);
        v.x *= 2;
        v.y *= 2;
        v.z = v.y;
        v.y = 0x6000;
        Vec3_Add(&v, &shot->target->model->pos);
        v.x -= 3072.0f;
        v.z += 3072.0f;
        Model_SetPos(child->model, &v);
        Vec3_Copy(&child->origin, &v);
        Vec3_Copy(&child->pos, &v);
        Vec3_Copy(&v, &shot->target->model->pos);
        Vec3_Copy(&child->origin, &v);
        Shot_SetRotation(child, 0, 0, 0x8000);
    }
    shot->pos.x = x;
    shot->pos.y = y;
    shot->pos.z = z;
    shot->frame++;
}
