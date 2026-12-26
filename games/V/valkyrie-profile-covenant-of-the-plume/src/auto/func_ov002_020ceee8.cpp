/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

/* Scene sprite: virtual setters for position (0x3C, 0x40) and scale (0x54). */
struct Sprite {
    virtual ~Sprite();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void SetPos(int x, int y, int z);
    virtual void SetPosVec(const Vec3 *pos);
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void SetScale(int x, int y, int z);

    int unk_04[5];
    Vec3 pos; /* 0x18 */
};

typedef struct {
    int unk_00[0x21];
    Vec3 pos; /* 0x84 */
    int unk_90[4];
    int height; /* 0xA0 */
} Model;

typedef struct {
    int unk_00[8];
    Model *model; /* 0x20 */
    int unk_24[0x52];
    u16 unk_16C;
} Unit;

typedef struct {
    int unk_00[0x15];
    void *sounds; /* 0x54 */
    int unk_58[0x2E];
    Unit *units[24]; /* 0x110 */
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

typedef struct {
    int m[12];
} Matrix;

typedef struct {
    int unk_00[0x11];
    Matrix unk_44;
    Matrix unk_74;
} Camera;

typedef struct {
    int unk_00;
    Camera *camera;
} Scene;

typedef struct {
    int unk_00[3];
    Vec3 value; /* 0x0C */
    int unk_18[2];
} ScaleTween;

typedef struct {
    int unk_00;
    s16 value; /* 0x04 */
} AlphaTween;

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[3];
    u8 state; /* 0x25 */
    u8 timer; /* 0x26 */
    u8 unk_27[3];
    u8 unk_2A;
    u8 unk_2B[5];
    Sprite *sprite; /* 0x30 */
    u8 unk_34[0xA];
    u16 partCount;  /* 0x3E */
    void *parts[8]; /* 0x40 */
    u8 unk_60;
    u8 target; /* 0x61 */
    u8 unk_62[2];
    s16 unk_64;
    u16 unk_66;
    ScaleTween scale; /* 0x68 */
    AlphaTween alpha; /* 0x88 */
} Effect;

extern "C" {
extern u16 data_020b8258;
extern Game data_020bcc00;
extern Scene *data_020b8ba0;

int func_ov002_020de968(AlphaTween *tween, int arg1);
void func_ov002_020de914(int kind, AlphaTween *tween);
int func_ov002_020de730(ScaleTween *tween);
void func_ov002_020de648(int kind, ScaleTween *tween, int arg2);
void func_02063a14(void *part, s16 alpha);
void func_ov002_020ea970(void *sounds, int sound, int arg2, int time);
void func_02001168(const Vec3 *src, Vec3 *dst);
void func_ov002_020de9fc(Unit *self, Vec3 *pos, int arg2);
void func_ov000_01ff846c(const Vec3 *src, Vec3 *dst, const Matrix *mtx);

static inline Unit *GetUnit(u8 id) {
    return data_020bcc00.battle->units[id - 1];
}

static inline int Unit_TestFlag(Unit *self, int flag) {
    return (self->unk_16C & flag) ? 1 : 0;
}

static inline void Effect_SetPos(Effect *self, int x, int y, int z) {
    if (self->sprite != 0) {
        self->sprite->SetPos(x, y, z);
    }
}

static inline void Effect_ApplyScale(Effect *self) {
    self->sprite->SetScale(self->scale.value.x, self->scale.value.y, self->scale.value.z);
}

static inline void Tick(u8 *timer) {
    if (data_020b8258 >= *timer) {
        *timer = 0;
    } else {
        *timer -= data_020b8258;
    }
}

static inline u8 Effect_GetTimer(const Effect *self) {
    return self->timer;
}

static inline void Vec3_Copy(Vec3 *v, const Vec3 *other) {
    v->x = other->x;
    v->y = other->y;
    v->z = other->z;
}

static inline void Vec3_Sub(Vec3 *v, const Vec3 *other) {
    v->x -= other->x;
    v->y -= other->y;
    v->z -= other->z;
}

void func_ov002_020ceee8(Effect *self, u8 *done) {
    switch (self->state) {
        case 7: {
            func_ov002_020de968(&self->alpha, 0);
            {
                s16 alpha = self->alpha.value;

                for (int i = 0; i < self->partCount; i++) {
                    func_02063a14(self->parts[i], alpha);
                }
            }
        }
        case 5:
        case 8:
        case 9:
        case 10:
        case 12:
            Tick(&self->timer);
            if (Effect_GetTimer(self) != 0) {
                return;
            }
            if (func_ov002_020de730(&self->scale) == 1) {
                *done = 1;
            }
            Effect_ApplyScale(self);
            break;
        case 2: {
            Model *model = GetUnit(self->target)->model;

            Effect_SetPos(self, model->pos.x, model->pos.y, model->pos.z);
            break;
        }
        case 3:
            if (func_ov002_020de730(&self->scale) == 1) {
                self->state = 4;
            }
            Effect_ApplyScale(self);
            break;
        case 4: {
            Unit *unit = GetUnit(self->target);

            if (unit == 0) {
                return;
            }
            if (Unit_TestFlag(unit, 0x40) == 0) {
                *done = 0;
                return;
            }
            if (self->unk_2A == 0) {
                func_ov002_020de648(5, &self->scale, 0);
            } else {
                func_ov002_020de648(19, &self->scale, 0);
            }
            self->state = 5;
            break;
        }
        case 11:
            if (self->unk_21 == 1) {
                *done = 1;
                return;
            }
            func_ov002_020de730(&self->scale);
            Effect_ApplyScale(self);
            *done = 0;
            break;
        case 6:
            Tick(&self->timer);
            if (Effect_GetTimer(self) == 0) {
                func_ov002_020de648(3, &self->scale, 0);
                func_ov002_020de914(0, &self->alpha);
                func_ov002_020ea970(data_020bcc00.battle->sounds, 10, 0, 40);
                self->unk_64 = 0x1000;
                self->state  = 7;
                *done        = 0;
            } else {
                func_ov002_020de730(&self->scale);
                Effect_ApplyScale(self);
            }
            break;
        case 14:
            Tick(&self->timer);
            if (Effect_GetTimer(self) != 0) {
                return;
            }
            {
                Vec3 dir;
                Unit *unit = GetUnit(self->target);

                Vec3_Copy(&dir, &self->sprite->pos);
                Vec3_Sub(&dir, &unit->model->pos);
                func_02001168(&dir, &dir);
            }
            break;
        case 15: {
            Vec3 pos;
            Vec3 view;
            Vec3 out;
            Camera *camera;
            Unit *unit   = GetUnit(self->target);
            Model *model = unit->model;

            pos.x = model->pos.x;
            pos.y = model->pos.y;
            pos.z = model->pos.z;
            func_ov002_020de9fc(unit, &pos, 1);
            pos.y += unit->model->height;
            camera = data_020b8ba0->camera;
            if (camera != 0 && self->sprite != 0) {
                func_ov000_01ff846c(&pos, &view, &camera->unk_74);
                view.z -= 0x1400;
                func_ov000_01ff846c(&view, &out, &camera->unk_44);
                self->sprite->SetPosVec(&out);
            }
            break;
        }
        case 16:
            if (data_020b8258 >= self->timer) {
                self->timer = 0;
            } else {
                self->timer -= data_020b8258;
            }
            break;
    }
}
}
