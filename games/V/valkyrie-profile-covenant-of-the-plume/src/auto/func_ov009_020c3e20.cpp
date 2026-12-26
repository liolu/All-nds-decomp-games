/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

/* Character that the camera looks at. */
struct Actor {
    /* 0x04 */ s32 unk_04[35];
    /* 0x90 */ Vec3 pos;
    /* 0x9C */ s32 unk_9C[12];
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
    virtual void v22();
    virtual void setAlpha(s32 alpha);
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

struct FadeState {
    /* 0x00 */ s32 unk_00[3];
    /* 0x0C */ u8 unk_0C[2];
    /* 0x0E */ u8 done;
    /* 0x0F */ u8 unk_0F;
};

struct Fade {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ FadeState screens[2];
};

/* Full screen picture shown at the end of the scene. */
struct Picture {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void destroy(s32 now);
};

struct Blend {
    /* 0x00 */ s32 unk_00[2];
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ u8 unk_0C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ u8 unk_14;
};

struct World {
    /* 0x000 */ u8 unk_000[0xA54];
    /* 0xA54 */ Fade *fade;
};

struct Stage {
    /* 0x00 */ s32 unk_00[11];
    /* 0x2C */ Actor *actor;
};

struct Scene {
    /* 0x000 */ s32 unk_000[6];
    /* 0x018 */ void *map;
    /* 0x01C */ Stage *stage;
    /* 0x020 */ Camera *camera;
    /* 0x024 */ s32 unk_024[37];
    /* 0x0B8 */ Actor *actor;
    /* 0x0BC */ Actor *enemy;
    /* 0x0C0 */ Actor *units[25];
    /* 0x124 */ s32 unk_124[34];
    /* 0x1AC */ Picture *picture;
    /* 0x1B0 */ s32 unk_1B0[5];
    /* 0x1C4 */ s32 state;
    /* 0x1C8 */ s32 timer;
};

extern "C" {
void *func_0204e330(u32 size);
void func_0204f954(Picture *picture);
void func_0204ffe4(void *list, Picture *picture);
void func_02066b04(Fade *fade, s32 screen, s32 level, s32 frames);
void func_02067734(s32 frames);
void func_02067a68(s32 channel, s32 id);
void func_02067af4(s32 a, s32 b);
void func_020783cc(Picture *picture, s32 priority);
Picture *func_02078f88(Picture *picture);
void func_02078fc0(Picture *picture);
void func_ov009_020be5b0(Scene *self);
void func_ov009_020be5f0(Scene *self);
void func_ov009_020bf7b0(Camera *camera, Vec3 *eyeTo, Vec3 *targetTo, Vec3 *eye, Vec3 *target, s32 frames, s32 rate);
void func_ov009_020c4ddc(void *map, s32 frames);
extern u16 data_020b8258;
extern View *data_020b8ba0;
extern void *data_020b8bc8;
extern World data_020bcc00;
extern Fade *data_020bd654;
extern Blend *data_020be0f4;
}

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Scene_SetState(Scene *self, s32 state, s32 timer) {
    self->state = state;
    self->timer = timer;
}

extern "C" void func_ov009_020c3e20(Scene *self) {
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
        case 13:
            Scene_SetState(self, 14, 0x14);
            break;
        case 14: {
            Vec3 eyeTo;
            Vec3 targetTo;

            targetTo = self->stage->actor->pos;
            eyeTo.x  = targetTo.x;
            eyeTo.y  = targetTo.y + 0xA800;
            eyeTo.z  = targetTo.z - 0x7733;
            func_ov009_020bf7b0(self->camera, &eyeTo, &targetTo, &eye->pos, &target->pos, 0x28, 0xE00);
            Scene_SetState(self, 15, 0x28);
            break;
        }
        case 15:
            if (self->camera->moving) {
                return;
            }
            self->actor->setAlpha(0xC);
            self->enemy->setAlpha(0xC);
            for (s32 i = 0; i < 25; i++) {
                Actor *unit = self->units[i];
                if (unit->active) {
                    unit->setAlpha(0xC);
                }
            }
            Scene_SetState(self, 16, 0x1E);
            break;
        case 16: {
            Vec3 eyeTo;
            Vec3 targetTo;

            func_ov009_020c4ddc(self->map, 0x1E);
            Actor *actor = self->stage->actor;
            targetTo.x   = actor->pos.x;
            targetTo.y   = actor->pos.y - 0x800;
            targetTo.z   = actor->pos.z;
            eyeTo.x      = targetTo.x + FX_Mul(eye->pos.x - targetTo.x, 0x800);
            eyeTo.y      = targetTo.y + FX_Mul(eye->pos.y - targetTo.y, 0x740);
            eyeTo.z      = targetTo.z + FX_Mul(eye->pos.z - targetTo.z, 0x800);
            func_ov009_020bf7b0(self->camera, &eyeTo, &targetTo, &eye->pos, &target->pos, 0x82, 0x1060);
            Scene_SetState(self, 17, 0x28);
            break;
        }
        case 17: {
            func_ov009_020be5b0(self);
            Picture *picture = (Picture *) func_0204e330(0x210);
            if (picture != 0) {
                func_02078f88(picture);
            }
            self->picture = picture;
            func_02078fc0(self->picture);
            func_020783cc(self->picture, 0x700);
            func_0204ffe4(data_020b8bc8, self->picture);
            data_020be0f4->unk_08 = 0xC00;
            data_020be0f4->unk_0A = 0x7FFF;
            data_020be0f4->unk_0C = 2;
            data_020be0f4->unk_10 = 0x10C0;
            data_020be0f4->unk_14 = 0;
            func_02067a68(1, 0x25);
            Scene_SetState(self, 18, 0x32);
            break;
        }
        case 18: {
            Fade *const *fade = &data_020bd654;

            func_02066b04(*fade, 0, 0x10, 0x3C);
            func_02066b04(*fade, 1, 0x10, 0x3C);
            func_02067734(0x32);
            Scene_SetState(self, 19, 0);
            break;
        }
        case 19: {
            Fade *fade = data_020bcc00.fade;

            if (fade->screens[0].done == 0 || fade->screens[1].done == 0) {
                return;
            }
            func_02067af4(1, 1);
            if (self->picture != 0) {
                func_0204f954(self->picture);
                self->picture->destroy(0);
                self->picture = 0;
            }
            func_ov009_020be5f0(self);
            Scene_SetState(self, 20, 0);
            break;
        }
    }
}
