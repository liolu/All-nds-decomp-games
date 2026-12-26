/* compiler: 2.0/sp2p2 */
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
    s32 unk_90;
    s32 unk_94;
    u8 unk_98[8];
    s32 height;
    s32 direction;
    u8 unk_A8[0xA];
    u16 unk_B2;
    u8 unk_B4;
    u8 unk_B5;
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
    void *vtable;
    u8 unk_04[0x1C];
    Model *model;
    u8 unk_24;
    u8 unk_25[0x2F];
    Vec3 delta;
} Effect;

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

extern Global data_020bcc00;
extern Battle *data_020bd660;
extern const s16 data_0208ee10[];
extern const u16 data_ov002_020f06a0[];
extern s32 data_020b8260;
extern s32 data_ov002_020f3cf8;
extern s32 data_ov002_020f3a8c;

s32 func_02001108(Vec3 *);
s32 func_020012fc(s32 x, s32 z);
void *func_0204e330(s32);
void func_0204ffe4(s32, void *);
void func_ov002_020db528(s32, s32, Vec3 *, Vec3 *, Unit *, Shot *, s32, s32, s32, s32, s32);
void func_ov002_020dbfa8(Effect *, s32, s32, s32);
void func_ov002_020dc068(Effect *, s32, s32);
void func_ov002_020eae68(void *);
void func_ov002_020ecc84(Model *, s32, s32, s32);
s32 func_ov002_020de388(Vec3 *, Vec3 *, s32);
u16 func_ov002_020ddc08(s32);
void func_ov002_020d5678(Shot *shot, u8 id, u16 angle, s32 arg3, u8 effect, u8 aim);
void func_ov002_020deb2c(Unit *, Vec3 *);

static inline void Model_SetPos(Model *model, Vec3 *v) {
    model->pos.x = v->x;
    model->pos.y = v->y;
    model->pos.z = v->z;
}

static inline void Model_SetAngle(Model *model, u16 angle) {
    model->unk_5F &= ~4;
    model->angle = angle;
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s16 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

static inline Battle **Battle_GetInstance(void) {
    Battle **battle = &data_020bd660;
    return battle;
}

static inline s32 AbsDiff(s32 a, s32 b) {
    a -= b;
    if (a < 0) {
        a = -a;
    }
    return a;
}

static inline Effect *Effect_Create(void) {
    Effect *effect = func_0204e330(0x64);

    if (effect != NULL) {
        func_ov002_020eae68(effect);
        effect->vtable = &data_ov002_020f3cf8;
        effect->unk_24 = 0;
    }
    return effect;
}

static inline void Model_SetScale(Model *model, s32 x, s32 y) {
    model->unk_90 = x;
    model->unk_94 = y;
}

static inline void Vec3_Copy(Vec3 *out, const Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

void func_ov002_020d5ab8(Shot *shot) {
    Vec3 pos;
    Vec3 v;
    Vec3 from;
    Battle **mgr;
    Model *other;
    Model *model;
    u32 angle;

    if (shot->unk_A1 != 0) {
        if (shot->unk_A1 != 1) {
            shot->unk_A1 = 1;
            Model_SetVisible(shot->model, 0);
            shot->timer = 8;
        }
        return;
    }
    pos.x = shot->pos.x;
    pos.y = shot->pos.y;
    pos.z = shot->pos.z;
    Model_SetPos(shot->model, &pos);
    mgr = Battle_GetInstance();
    {
        Unit *target = (*mgr)->units[shot->unk_9F - 1];

        model = shot->model;
        other = target->model;
    }
    switch (shot->state) {
        case 0:
            model->direction = shot->owner->model->direction;
            if (shot->timer <= 0x74) {
                shot->state = 1;
            }
            break;
        case 1:
            shot->model->direction = func_ov002_020de388(&model->pos, &other->pos, 0);
            angle                  = func_020012fc(model->pos.x - other->pos.x, -(model->pos.z - other->pos.z));
            if (shot->unk_98 != 0) {
                shot->unk_98--;
            } else {
                v.x = 0;
                v.y = 0;
                v.z = 0;
                v.x = other->pos.x - model->pos.x;
                v.y = other->pos.y - model->pos.y;
                v.z = other->pos.z - model->pos.z;
                if ((f32) func_02001108(&v) > 6144.0f) {
                    if (AbsDiff(shot->angle, angle) < 0x400) {
                        shot->angle = angle;
                    } else if ((s32) (shot->angle - angle) < 0x5000) {
                        if (shot->angle < angle) {
                            shot->angle += 0x400;
                        } else {
                            shot->angle -= 0x400;
                        }
                    } else {
                        if (angle > shot->angle + 0x8000) {
                            shot->angle -= 0x400;
                        } else {
                            shot->angle += 0x400;
                        }
                    }
                } else {
                    shot->unk_99 = func_ov002_020ddc08(2) != 0 ? 1 : 0;
                    shot->unk_98 = 0x40;
                }
            }
            break;
    }
    if (shot->frame % 4 == 3) {
        s32 unk        = shot->unk_84;
        u8 id          = shot->model->unk_74;
        Effect *effect = Effect_Create();

        func_ov002_020dbfa8(effect, 0x1D, unk, id);
        func_0204ffe4(data_020b8260, effect);
        func_ov002_020dc068(effect, 14, 8);
        Model_SetAngle(effect->model, 0);
        Model_SetPos(effect->model, &shot->pos);
        func_ov002_020ecc84(effect->model, 2, 4, 0);
        Model_SetScale(effect->model, 0xC00, 0xC00);
    }
    Model_SetAngle(shot->model, -(shot->angle - data_ov002_020f06a0[shot->model->direction]));
    Vec3_Copy(&from, &pos);
    from.x -= FxMul(SinIdx(shot->angle), 0x733);
    from.z += FxMul(CosIdx(shot->angle), 0x733);
    pos.x -= FxMul(SinIdx(shot->angle), 0x266);
    pos.z += FxMul(CosIdx(shot->angle), 0x266);
    shot->pos.x = pos.x;
    shot->pos.y = pos.y;
    shot->pos.z = pos.z;
    shot->frame++;
    if (shot->hit == 0 && shot->timer >= 4) {
        from.y = (f32) from.y + 819.2f;
        pos.y  = 0;
        func_ov002_020db528((*mgr)->unk_48, shot->owner->unk_18, &from, &pos, shot->owner, shot, 0, shot->unk_A5, 0,
                            shot->unk_88, 1);
        shot->hit = 1;
    }
}
