/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Camera {
    /* 0x00 */ u8 unk_00[0xB9];
    /* 0xB9 */ u8 moving : 1;
};

struct Node {
    /* 0x04 */ s32 unk_04[5];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ s32 unk_24[52];
    /* 0xF4 */ Node *target;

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
    virtual void setPosition(s32 x, s32 y, s32 z);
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

struct Scene {
    /* 0x00 */ s32 unk_00[6];
    /* 0x18 */ Picture *logo;
    /* 0x1C */ Camera *camera;
    /* 0x20 */ s32 state;
    /* 0x24 */ s32 timer;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ Picture *picture;
};

extern "C" {
void *func_0204e330(u32 size);
void func_0204f954(Picture *picture);
void func_0204ffe4(void *list, Picture *picture);
void func_02066b04(Fade *fade, s32 screen, s32 level, s32 frames);
void func_02067a68(s32 channel, s32 id);
void func_02067af4(s32 a, s32 b);
void func_020783cc(Picture *picture, s32 priority);
Picture *func_02078f88(Picture *picture);
void func_02078fc0(Picture *picture);
void func_ov009_020be5b0(Scene *self);
void func_ov009_020be5f0(Scene *self);
void func_ov009_020bf7b0(Camera *camera, Vec3 *eyeTo, Vec3 *targetTo, Vec3 *eye, Vec3 *target, s32 frames, s32 rate);
void func_ov009_020be534(Scene *self, s32 arg1, Vec3 *pos);
void func_ov009_020c48a4(Picture *logo);
s32 func_ov009_020c4918(Picture *logo);
void func_ov009_020c49ac(Picture *logo);
void func_02066b68(Fade *fade, s32 screen, s32 frames);
void func_020678a8(s32 id, s32 frames);
void func_0206790c(s32 frames);
extern void *data_020b8260;
extern s32 data_020bd714;
extern u16 data_020b8258;
extern View *data_020b8ba0;
extern void *data_020b8bc8;
extern World data_020bcc00;
extern Blend *data_020be0f4;
}

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Scene_SetState(Scene *self, s32 state, s32 timer) {
    self->state = state;
    self->timer = timer;
}

static inline s32 Load_IsDone(void) {
    return data_020bd714 == 0 ? 1 : 0;
}

extern "C" void func_ov009_020c1894(Scene *self) {
    if (self->timer > 0) {
        self->timer -= data_020b8258;
        if (self->timer <= 0) {
            self->timer = 0;
        } else {
            return;
        }
    }
    switch (self->state) {
        case 0:
            if (!Load_IsDone()) {
                return;
            }
            func_020678a8(6, 0x3C);
            Scene_SetState(self, 1, 0);
            break;
        case 1:
            func_ov009_020c48a4(self->logo);
            func_0204ffe4(data_020b8260, self->logo);
            Scene_SetState(self, 2, 0);
            break;
        case 2:
            if (func_ov009_020c4918(self->logo) == 0) {
                return;
            }
            func_ov009_020c49ac(self->logo);
            Scene_SetState(self, 3, 0);
            break;
        case 3: {
            func_02066b68(data_020bcc00.fade, 0, 0x96);
            Node *eye = data_020b8ba0->eye;
            if (eye != 0) {
                Node *target = eye->target;
                if (target != 0) {
                    target->setPosition(0x1C000, 0x1000, 0xE000);
                    eye->setPosition(0x1C000, 0xB800, 0x68CD);
                }
            }
            Scene_SetState(self, 4, 0);
            break;
        }
        case 4: {
            Fade *fade = data_020bcc00.fade;

            if (fade->screens[0].done == 0 || fade->screens[1].done == 0) {
                return;
            }
            Scene_SetState(self, 5, 0x78);
            break;
        }
        case 5: {
            Node *eye = data_020b8ba0->eye;
            if (eye == 0) {
                return;
            }
            Node *target = eye->target;
            if (target == 0) {
                return;
            }
            Vec3 eyeTo;
            Vec3 targetTo;

            targetTo.x = 0x5800;
            targetTo.y = 0x1000;
            targetTo.z = 0x12000;
            eyeTo.x    = targetTo.x;
            eyeTo.y    = targetTo.y + 0xA800;
            eyeTo.z    = targetTo.z - 0x7733;
            func_ov009_020bf7b0(self->camera, &eyeTo, &targetTo, &eye->pos, &target->pos, 0x1F4, 0xFF2);
            Scene_SetState(self, 6, 0);
            break;
        }
        case 6:
            if (self->camera->moving) {
                return;
            }
            Scene_SetState(self, 7, 0);
            break;
        case 7:
            Scene_SetState(self, 8, 0x3C);
            break;
        case 8: {
            Node *eye = data_020b8ba0->eye;
            if (eye == 0) {
                return;
            }
            Node *target = eye->target;
            if (target == 0) {
                return;
            }
            Vec3 eyeTo;
            Vec3 *to = &target->pos;

            eyeTo.x = to->x + FX_Mul(eye->pos.x - to->x, 0x700);
            eyeTo.y = to->y + FX_Mul(eye->pos.y - to->y, 0x660);
            eyeTo.z = to->z + FX_Mul(eye->pos.z - to->z, 0x700);
            func_ov009_020bf7b0(self->camera, &eyeTo, to, &eye->pos, to, 0xE6, 0x1050);
            Scene_SetState(self, 9, 0x5A);
            break;
        }
        case 9: {
            func_ov009_020be5b0(self);
            Picture *picture = (Picture *) func_0204e330(0x210);
            if (picture != 0) {
                func_02078f88(picture);
            }
            self->picture = picture;
            func_02078fc0(self->picture);
            func_020783cc(self->picture, 0xB00);
            func_0204ffe4(data_020b8bc8, self->picture);
            data_020be0f4->unk_08 = 0xC00;
            data_020be0f4->unk_0A = 0x7FFF;
            data_020be0f4->unk_0C = 2;
            data_020be0f4->unk_10 = 0x10C0;
            data_020be0f4->unk_14 = 0;
            Scene_SetState(self, 10, 0x28);
            break;
        }
        case 10:
            func_02067a68(1, 0x25);
            Scene_SetState(self, 11, 0x14);
            break;
        case 11:
            func_02066b04(data_020bcc00.fade, 0, 0x10, 0x50);
            func_0206790c(0x3C);
            Scene_SetState(self, 12, 0);
            break;
        case 12:
            Scene_SetState(self, 13, 0);
            break;
        case 13: {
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
            Node *eye = data_020b8ba0->eye;
            if (eye == 0) {
                return;
            }
            Node *target = eye->target;
            if (target == 0) {
                return;
            }
            func_ov009_020be534(self, 1, &target->pos);
            break;
        }
    }
}
