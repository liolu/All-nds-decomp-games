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
    /* 0x9C */ s32 unk_9C[5];
    /* 0xB0 */ s32 index;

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

struct FadeState {
    /* 0x00 */ s32 unk_00[3];
    /* 0x0C */ u8 unk_0C[2];
    /* 0x0E */ u8 done;
};

struct Fade {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ FadeState screens[2];
};

struct Scene {
    /* 0x000 */ s32 unk_000[8];
    /* 0x020 */ Camera *camera;
    /* 0x024 */ s32 unk_024[65];
    /* 0x128 */ void *sprites[35];
    /* 0x1B4 */ Actor *actor;
    /* 0x1B8 */ s32 unk_1B8[3];
    /* 0x1C4 */ s32 state;
    /* 0x1C8 */ s32 timer;
};

extern "C" {
void func_02066b04(Fade *fade, s32 screen, s32 level, s32 frames);
void func_02066b68(Fade *fade, s32 screen, s32 frames);
void func_02067a68(s32 channel, s32 id);
void func_ov009_020bf7b0(Camera *camera, Vec3 *eyeTo, Vec3 *targetTo, Vec3 *eye, Vec3 *target, s32 frames, s32 rate);
void func_ov009_020c7444(void *sprite, s32 visible);
extern u16 data_020b8258;
extern View *data_020b8ba0;
extern Fade *data_020bd654;
}

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Fade_Out(Fade *fade, s32 frames) {
    func_02066b68(fade, 0, frames);
    func_02066b68(fade, 1, frames);
}

static inline void Scene_SetState(Scene *self, s32 state, s32 timer) {
    self->state = state;
    self->timer = timer;
}

extern "C" void func_ov009_020c3718(Scene *self) {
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
        case 0:
            break;
        case 1: {
            Vec3 eyeTo;
            Vec3 targetTo;

            targetTo = self->actor->pos;
            eyeTo.x  = targetTo.x;
            eyeTo.y  = targetTo.y + 0xA800;
            eyeTo.z  = targetTo.z - 0x7733;
            func_ov009_020bf7b0(self->camera, &eyeTo, &targetTo, &eye->pos, &target->pos, 0x32, 0xF20);
            Scene_SetState(self, 2, 0x32);
            break;
        }
        case 2:
            if (self->camera->moving) {
                return;
            }
            Scene_SetState(self, 3, 0xA);
            break;
        case 3: {
            Vec3 eyeTo;
            Vec3 *to = &target->pos;

            eyeTo.x = to->x + FX_Mul(eye->pos.x - to->x, 0xF00);
            eyeTo.y = to->y + FX_Mul(eye->pos.y - to->y, 0xEC0);
            eyeTo.z = to->z + FX_Mul(eye->pos.z - to->z, 0xF00);
            func_ov009_020bf7b0(self->camera, &eyeTo, to, &eye->pos, to, 0x32, 0xF80);
            Scene_SetState(self, 4, 0x3C);
            break;
        }
        case 4:
            if (self->camera->moving) {
                return;
            }
            Scene_SetState(self, 5, 0x1E);
            break;
        case 5: {
            Vec3 eyeTo;
            Vec3 targetTo;

            func_02067a68(1, 0x2E);
            Fade *const *fade = &data_020bd654;
            func_02066b04(*fade, 0, 0x10, 6);
            func_02066b04(*fade, 1, 0x10, 6);
            targetTo = self->actor->pos;
            eyeTo.x  = targetTo.x;
            eyeTo.y  = targetTo.y + 0xA800;
            eyeTo.z  = targetTo.z - 0x7733;
            func_ov009_020bf7b0(self->camera, &eyeTo, &targetTo, &eye->pos, &target->pos, 0x3C, 0xF80);
            Scene_SetState(self, 6, 0xE);
            break;
        }
        case 6: {
            Fade *const *fade = &data_020bd654;

            if ((*fade)->screens[0].done == 0 || (*fade)->screens[1].done == 0) {
                return;
            }
            self->actor->setMotion(0x10);
            func_ov009_020c7444(self->sprites[self->actor->index], 1);
            Fade_Out(*fade, 0x1E);
            Scene_SetState(self, 7, 0);
            break;
        }
        case 7:
            if (self->camera->moving) {
                return;
            }
            Scene_SetState(self, 8, 0xA);
            break;
        case 8:
            Scene_SetState(self, 0x14, 0);
            break;
    }
}
