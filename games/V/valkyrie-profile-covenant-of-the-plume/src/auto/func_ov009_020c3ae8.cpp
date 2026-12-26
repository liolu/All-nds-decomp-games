/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Vec2 {
    s32 x;
    s32 y;
};

/* Character that the camera looks at. */
struct Actor {
    /* 0x04 */ s32 unk_04[15];
    /* 0x40 */ Vec2 screen;
    /* 0x48 */ s32 unk_48[18];
    /* 0x90 */ Vec3 pos;
    /* 0x9C */ s32 unk_9C[10];
    /* 0xC4 */ Vec2 offset;
    /* 0xCC */ u8 unk_CC;
    /* 0xCD */ u8 active;

    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void setMotion(s32 motion);
};

struct Camera {
    /* 0x00 */ u8 unk_00[0xB9];
    /* 0xB9 */ u8 moving : 1;
};

struct Node {
    /* 0x00 */ s32 unk_00[6];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk_24[52];
    /* 0xF4 */ Node *target;
};

struct View {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ Node *eye;
};

struct Game {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ s32 unit;
};

struct Scene {
    /* 0x000 */ s32 unk_000[8];
    /* 0x020 */ Camera *camera;
    /* 0x024 */ s32 unk_024[37];
    /* 0x0B8 */ Actor *actor;
    /* 0x0BC */ Actor *enemy;
    /* 0x0C0 */ Actor *units[25];
    /* 0x124 */ s32 unk_124[40];
    /* 0x1C4 */ s32 state;
    /* 0x1C8 */ s32 timer;
};

extern "C" {
void func_ov009_020bf7b0(Camera *camera, Vec3 *eyeTo, Vec3 *targetTo, Vec3 *eye, Vec3 *target, s32 frames, s32 rate);
extern u16 data_020b8258;
extern View *data_020b8ba0;
extern Game data_020bcc00;
s32 func_ov009_020bfe0c(Vec3 *out, const Vec2 *screen, const Vec3 *point, const Vec3 *normal);
}

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Actor_SetXZ(Actor *actor, s32 x, s32 z) {
    actor->pos.x = x;
    actor->pos.z = z;
}

static inline Actor *Scene_GetUnit(Scene *self, s32 id) {
    s32 index = id - 1;
    return self->units[index];
}

static inline void Scene_SetState(Scene *self, s32 state, s32 timer) {
    self->state = state;
    self->timer = timer;
}

extern "C" void func_ov009_020c3ae8(Scene *self) {
    Node *eye;
    Node *target;

    if (self->timer > 0) {
        self->timer -= data_020b8258;
        if (self->timer <= 0) {
            self->timer = 0;
        } else {
            return;
        }
    }
    eye = data_020b8ba0->eye;
    if (eye == 0) {
        return;
    }
    target = eye->target;
    if (target == 0) {
        return;
    }
    switch (self->state) {
        case 9: {
            Vec3 eyeTo;
            Vec3 targetTo;
            Vec3 eyeFrom;
            Vec3 targetFrom;

            targetTo   = self->actor->pos;
            eyeTo.x    = targetTo.x;
            eyeTo.y    = targetTo.y + 0xA800;
            eyeTo.z    = targetTo.z - 0x7733;
            eyeFrom.x  = targetTo.x + FX_Mul(eyeTo.x - targetTo.x, 0xC00);
            eyeFrom.y  = targetTo.y + FX_Mul(eyeTo.y - targetTo.y, 0xB00);
            eyeFrom.z  = targetTo.z + FX_Mul(eyeTo.z - targetTo.z, 0xC00);
            targetFrom = targetTo;
            func_ov009_020bf7b0(self->camera, &eyeTo, &targetTo, &eyeFrom, &targetFrom, 0x50, 0xF80);
            Scene_SetState(self, 0xB, 0x28);
            break;
        }
        case 10: {
            Vec3 eyeTo;
            Vec3 targetTo;

            targetTo = self->actor->pos;
            eyeTo.x  = targetTo.x;
            eyeTo.y  = targetTo.y + 0xA800;
            eyeTo.z  = targetTo.z - 0x7733;
            func_ov009_020bf7b0(self->camera, &eyeTo, &targetTo, &eye->pos, &target->pos, 0x3C, 0xF40);
            Scene_SetState(self, 0xB, 0x14);
            break;
        }
        case 11:
            self->enemy->setMotion(0xC);
            for (s32 i = 0; i < 25; i++) {
                Actor *unit = self->units[i];
                if (unit->active) {
                    unit->setMotion(0xC);
                }
            }
            Scene_SetState(self, 0xC, 0x28);
            break;
        case 12: {
            if (self->camera->moving) {
                return;
            }
            Vec3 out;
            Vec3 point;
            Vec3 normal;
            Vec2 screen;
            Actor *unit = Scene_GetUnit(self, data_020bcc00.unit);

            screen.x = unit->screen.x + unit->offset.x;
            screen.y = unit->screen.y + unit->offset.y;
            Vec3_Set(&point, 0, self->actor->pos.y, 0);
            Vec3_Set(&normal, 0, 0x1000, 0);
            func_ov009_020bfe0c(&out, &screen, &point, &normal);
            Actor_SetXZ(self->actor, out.x, out.z);
            self->actor->setMotion(4);
            Scene_SetState(self, 0x14, 0);
            break;
        }
    }
}
