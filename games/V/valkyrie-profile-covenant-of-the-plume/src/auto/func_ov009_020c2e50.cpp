/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Actor {
    /* 0x04 */ s32 unk_04[35];
    /* 0x90 */ Vec3 pos;
    /* 0x9C */ s32 unk_9C[5];
    /* 0xB0 */ union {
        s32 index;
        struct {
            u8 visible : 1;
        };
    };
    /* 0xB4 */ u8 unk_B4[0x19];
    /* 0xCD */ u8 kind;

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
    virtual void setNextMotion(s32 motion);
};

/* Moves the player's character over the map. */
struct Control {
    /* 0x00 */ s32 unk_00[6];
    /* 0x18 */ Actor *actor;
    /* 0x1C */ s32 mode;
    /* 0x20 */ s32 unk_20[3];
    /* 0x2C */ Actor *unit;
};

struct Camera {
    /* 0x00 */ s32 unk_00[6];
    /* 0x18 */ Actor *actor;
    /* 0x1C */ u8 unk_1C[0x9C];
    /* 0xB8 */ u8 follow;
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
    virtual void setPositionVec(const Vec3 *pos);
};

struct View {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ Node *eye;
};

/* Yes / no message window. */
struct Dialog {
    /* 0x04 */ s32 unk_04[17];
    /* 0x48 */ s32 state;
    /* 0x4C */ u8 unk_4C[12];
    /* 0x58 */ s16 message;
    /* 0x5A */ u8 dirty;
    /* 0x5B */ u8 unk_5B[12];
    /* 0x67 */ u8 choice;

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
    virtual void open(s32 x, s32 y, s32 width, s32 height);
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

struct Progress {
    /* 0x00 */ s32 unk_00[5];
    /* 0x14 */ s32 newUnits;
};

struct World {
    /* 0x000 */ u8 unk_000[0x50];
    /* 0x050 */ s32 chapter;
    /* 0x054 */ s32 unk_054[2];
    /* 0x05C */ s32 lastChapter;
    /* 0x060 */ s32 actorX;
    /* 0x064 */ s32 actorZ;
    /* 0x068 */ s32 cameraX;
    /* 0x06C */ s32 cameraZ;
    /* 0x070 */ u8 unk_070[0x9E4];
    /* 0xA54 */ Fade *fade;
    /* 0xA58 */ s32 unk_A58[2];
    /* 0xA60 */ Progress *progress;
};

struct Scene {
    /* 0x000 */ s32 unk_000[6];
    /* 0x018 */ void *map;
    /* 0x01C */ Control *control;
    /* 0x020 */ Camera *camera;
    /* 0x024 */ s32 unk_024[37];
    /* 0x0B8 */ Actor *actor;
    /* 0x0BC */ Actor *enemy;
    /* 0x0C0 */ Actor *units[25];
    /* 0x124 */ s32 unk_124[33];
    /* 0x1A8 */ Dialog *dialog;
    /* 0x1AC */ s32 unk_1AC;
    /* 0x1B0 */ s32 newUnits;
    /* 0x1B4 */ Actor *newUnit;
    /* 0x1B8 */ s32 state;
    /* 0x1BC */ s32 timer;
    /* 0x1C0 */ s32 step;
    /* 0x1C4 */ s32 demoState;
    /* 0x1C8 */ s32 demoTimer;
};

extern "C" {
void func_0204ffe4(void *list, void *map);
void func_02066b04(Fade *fade, s32 screen, s32 level, s32 frames);
void func_02066b68(Fade *fade, s32 screen, s32 frames);
void func_020676cc(s32 frames);
void func_02067734(s32 frames);
void func_02067800(s32 a, s32 b);
void func_ov009_020be534(Scene *self, s32 arg1, Vec3 *pos);
void func_ov009_020c0214(Control *control);
void func_ov009_020c3718(Scene *self);
void func_ov009_020c3ae8(Scene *self);
void func_ov009_020c3e20(Scene *self);
void func_ov009_020c4258(Scene *self);
void func_ov009_020c48a4(void *map);
s32 func_ov009_020c4918(void *map);
void func_ov009_020c49ac(void *map);
extern u16 data_020b8258;
extern void *data_020b8260;
extern View *data_020b8ba0;
extern World data_020bcc00;
}

static inline void Fade_Out(Fade *fade, s32 frames) {
    func_02066b68(fade, 0, frames);
    func_02066b68(fade, 1, frames);
}

static inline void Fade_To(Fade *fade, s32 level, s32 frames) {
    func_02066b04(fade, 0, level, frames);
    func_02066b04(fade, 1, level, frames);
}

static inline void Scene_SetState(Scene *self, s32 state, s32 timer) {
    self->state = state;
    self->timer = timer;
    self->step  = 0;
}

static inline void Scene_SetDemo(Scene *self, s32 state, s32 timer) {
    self->demoState = state;
    self->demoTimer = timer;
}

static inline void Actor_SetPos(Actor *actor, s32 x, s32 y, s32 z) {
    actor->pos.x = x;
    actor->pos.y = y;
    actor->pos.z = z;
}

static inline void Dialog_SetMessage(Dialog *dialog, s32 message) {
    dialog->message = message;
    dialog->dirty   = 1;
}

extern "C" void func_ov009_020c2e50(Scene *self) {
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
            func_ov009_020c48a4(self->map);
            func_0204ffe4(data_020b8260, self->map);
            func_020676cc(0x14);
            Scene_SetState(self, 1, 0);
            break;
        case 1:
            if (func_ov009_020c4918(self->map) == 0) {
                return;
            }
            func_ov009_020c49ac(self->map);
            Scene_SetState(self, 2, 0);
            break;
        case 2: {
            func_ov009_020c4258(self);
            s32 chapter        = data_020bcc00.chapter;
            s32 lastChapter    = data_020bcc00.lastChapter;
            Progress *progress = data_020bcc00.progress;
            if (chapter != lastChapter || chapter == 0 || progress->newUnits != 0) {
                Scene_SetState(self, 3, 0);
            } else {
                Scene_SetState(self, 4, 0);
            }
            break;
        }
        case 3: {
            Node *eye = data_020b8ba0->eye;
            if (eye != 0) {
                Node *target = eye->target;
                if (target != 0) {
                    Vec3 *pos = &self->actor->pos;
                    target->setPositionVec(pos);
                    eye->setPosition(pos->x, pos->y + 0xA800, pos->z - 0x7733);
                }
            }
            Fade_Out(data_020bcc00.fade, 0x28);
            if (data_020bcc00.progress->newUnits == 0) {
                Scene_SetState(self, 10, 0);
            } else {
                Scene_SetState(self, 7, 0);
            }
            break;
        }
        case 4: {
            Actor_SetPos(self->actor, data_020bcc00.actorX, 0x1000, data_020bcc00.actorZ);
            Node *eye = data_020b8ba0->eye;
            if (eye != 0) {
                Node *target = eye->target;
                if (target != 0) {
                    s32 z = data_020bcc00.cameraZ;
                    s32 x = data_020bcc00.cameraX;
                    target->setPosition(x, 0x1000, z);
                    eye->setPosition(x, 0xB800, z - 0x7733);
                }
            }
            Fade_Out(data_020bcc00.fade, 0x14);
            Scene_SetState(self, 5, 0x14);
            break;
        }
        case 5:
            self->actor->setMotion(6);
            self->enemy->setMotion(6);
            for (s32 i = 0; i < 25; i++) {
                Actor *unit = self->units[i];
                if (unit->kind != 0) {
                    unit->setMotion(6);
                }
            }
            Scene_SetState(self, 6, 10);
            break;
        case 6:
            Scene_SetState(self, 12, 0);
            break;
        case 7:
            self->control->mode = 2;
            func_ov009_020c0214(self->control);
            self->control->actor = self->actor;
            self->camera->follow = 1;
            self->camera->actor  = self->actor;
            self->newUnits       = data_020bcc00.progress->newUnits;
            Scene_SetState(self, 8, 0);
        case 8:
            self->newUnit = 0;
            for (s32 i = 0; i < 25; i++) {
                if (self->newUnits & (1 << i)) {
                    self->newUnit = self->units[i];
                    self->newUnits &= ~(1 << i);
                    break;
                }
            }
            if (self->newUnit != 0) {
                Scene_SetState(self, 9, 0);
                Scene_SetDemo(self, 1, 0);
            } else {
                Scene_SetState(self, 10, 0);
                break;
            }
        case 9:
            func_ov009_020c3718(self);
            if (self->demoState != 0x14) {
                return;
            }
            if (self->newUnits != 0) {
                Scene_SetState(self, 8, 0);
            } else {
                Scene_SetState(self, 10, 0);
            }
            break;
        case 10:
            self->control->mode = 2;
            func_ov009_020c0214(self->control);
            self->control->actor = self->actor;
            self->camera->follow = 1;
            self->camera->actor  = self->actor;
            Scene_SetState(self, 11, 0);
            if (data_020bcc00.progress->newUnits == 0) {
                Scene_SetDemo(self, 9, 0);
            } else {
                Scene_SetDemo(self, 10, 0);
            }
        case 11:
            func_ov009_020c3ae8(self);
            if (self->demoState != 0x14) {
                return;
            }
            Scene_SetState(self, 12, 0);
            break;
        case 12:
            self->control->mode = 13;
            func_ov009_020c0214(self->control);
            self->control->actor = self->actor;
            self->camera->follow = 0;
            self->camera->actor  = self->actor;
            self->actor->visible = 1;
            self->enemy->setMotion(8);
            Scene_SetState(self, 13, 0);
            break;
        case 13:
            break;
        case 14: {
            Actor *unit = self->control->unit;
            s32 index   = unit->index;
            switch (unit->kind) {
                case 0:
                    break;
                case 1:
                case 2:
                    Dialog_SetMessage(self->dialog, index + 0x4C);
                    self->dialog->open(4, 7, 0x18, 10);
                    break;
                case 3:
                case 4:
                    Dialog_SetMessage(self->dialog, index + 0x33);
                    self->dialog->open(4, 7, 0x18, 8);
                    break;
            }
            self->control->mode = 16;
            func_ov009_020c0214(self->control);
            self->enemy->setNextMotion(8);
            Scene_SetState(self, 15, 0);
            break;
        }
        case 15:
            if (self->dialog->state != 3) {
                return;
            }
            if (self->dialog->choice == 0) {
                Scene_SetState(self, 16, 0);
            } else if (self->dialog->choice == 1) {
                Scene_SetState(self, 12, 0);
            }
            break;
        case 16:
            self->control->mode = 2;
            func_ov009_020c0214(self->control);
            self->camera->follow = 1;
            Scene_SetState(self, 17, 0);
            Scene_SetDemo(self, 13, 0);
        case 17:
            func_ov009_020c3e20(self);
            if (self->demoState != 0x14) {
                return;
            }
            func_ov009_020be534(self, self->control->unit->index + 1, &self->actor->pos);
            break;
        case 18:
            func_02067800(0, 1);
            self->control->mode = 0;
            func_ov009_020c0214(self->control);
            Scene_SetState(self, 19, 0x10);
            break;
        case 19:
            Fade_To(data_020bcc00.fade, -0x10, 0x1E);
            func_02067734(0x1E);
            Scene_SetState(self, 20, 0);
            break;
        case 20: {
            Fade *fade = data_020bcc00.fade;
            if (fade->screens[0].done == 0 || fade->screens[1].done == 0) {
                return;
            }
            func_ov009_020be534(self, 0, &self->actor->pos);
            break;
        }
    }
}
