/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d6794 */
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

extern "C" {
extern const s16 data_0208ee10[];
extern Global data_020bcc00;

static inline void Model_SetPos(Model *model, Vec3 *v) {
    model->pos.x = v->x;
    model->pos.y = v->y;
    model->pos.z = v->z;
}

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void *func_0204e330(s32);
void func_02067800(s32, s32);
void func_ov002_020ce6b0(void *);
void func_ov002_020ce884(void *, s32, s32, s32, s32);
void func_ov002_020cedb8(void *, s32);
void func_ov002_020cf5b4(void *, Vec3 *, s32);
void func_ov002_020db528(s32, s32, Vec3 *, Vec3 *, Unit *, Shot *, s32, s32, s32, s32, s32);
}
typedef unsigned long size_t;

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Effect {
    int unk_00[36];

    Effect() {
        func_ov002_020ce6b0(this);
    }
};

extern "C" {

void func_ov002_020d6794(Shot *shot) {
    Vec3 pos;
    Vec3 effectPos;
    Effect *effect;

    if (shot->unk_9C >= shot->unk_9D) {
        Model_SetVisible(shot->model, 1);
    } else {
        shot->unk_9C++;
        return;
    }
    pos.x = shot->pos.x;
    pos.y = shot->pos.y;
    pos.z = shot->pos.z;
    Model_SetPos(shot->model, &pos);
    shot->speed += 1024.0f;
    pos.x = shot->origin.x - FxMul(data_0208ee10[(shot->angle >> 4) * 2], shot->speed);
    pos.z = shot->origin.z + FxMul(data_0208ee10[(shot->angle >> 4) * 2 + 1], shot->speed);
    if (shot->unk_A1 != 1 && shot->count <= 2) {
        if (shot->unk_98 == 0) {
            if (shot->unk_A1 != 0) {
                if (shot->count == 0 && (shot->owner->unk_1AC == 0x12 || shot->owner->unk_1AC == 0x9C)) {
                    effect = new Effect;
                    func_ov002_020ce884(effect, 0x23, 1, 0, 1);
                    effectPos.x = shot->pos.x;
                    effectPos.y = shot->pos.y;
                    effectPos.z = shot->pos.z;
                    func_ov002_020cf5b4(effect, &effectPos, -0x1000);
                    func_ov002_020cedb8(effect, 0xC00);
                    func_02067800(0x10, 0xD);
                }
                shot->count++;
                shot->unk_A1 = 0;
                if (shot->count == 3) {
                    shot->unk_A1 = 1;
                    shot->timer  = 8;
                } else {
                    shot->unk_98 = 4;
                }
            } else if (shot->hit == 0 && shot->timer >= 4) {
                func_ov002_020db528(data_020bcc00.battle->unk_48, shot->owner->unk_18, &shot->owner->model->pos, &pos,
                                    shot->owner, shot, 0, shot->unk_A5, 0, shot->unk_88, 1);
                shot->hit = 1;
            }
        } else {
            shot->unk_98--;
        }
    }
    shot->pos.x = pos.x;
    shot->pos.y = pos.y;
    shot->pos.z = pos.z;
    shot->frame++;
}
}
