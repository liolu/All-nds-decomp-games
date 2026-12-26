/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
};

struct Model {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ Vec3 pos;
};

struct Unit {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Model *model;
};

struct Field {
    /* 0x000 */ u8 unk_00[0x3C];
    /* 0x03C */ Unit *units[32];
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Field *field;
};

struct Node {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void setPosition(s32 x, s32 y, s32 z);

    /* 0x004 */ u8 unk_004[0x2C0];
    /* 0x2C4 */ s32 scale;
    /* 0x2C8 */ u8 unk_2C8[0x10];
    /* 0x2D8 */ u8 dirty : 1;
};

/* Camera of the battle map. */
struct Camera {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Node *eye;
    /* 0x1C */ Node *at;
    /* 0x20 */ Vec3 pos;
    /* 0x2C */ u8 unk_2C[0x18];
    /* 0x44 */ u32 pitch;
    /* 0x48 */ u32 yaw;
    /* 0x4C */ s32 zoom;
    /* 0x50 */ s32 oldZoom;
    /* 0x54 */ u32 yawTarget;
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s32 zoomTarget;
    /* 0x6C */ s32 zoomSpeed;
    /* 0x70 */ s32 zoomMaxSpeed;
    /* 0x74 */ s32 shake;
    /* 0x78 */ u8 unk_78[8];
    /* 0x80 */ s32 zoomState;
    /* 0x84 */ s32 direction;
    /* 0x88 */ u8 unitId;
    /* 0x89 */ s8 kind;
    /* 0x8A */ u8 step;
};

extern "C" {
int func_ov006_020c7570(Camera *self);
int func_ov006_020c77d8(Camera *self);
void func_ov006_020c78d0(Camera *self);
s32 func_02000e44(s32 a, s32 b);
void func_0205af40(Node *node);
void func_0205b944(Node *node);
extern const s16 data_0208ee10[];
extern u16 data_020b8258;
extern Game data_020bcc00;
extern u8 data_ov006_020ed26c[];
}

static inline Unit *Field_GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return 0;
    }
    return field->units[id - 1];
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Sin(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}

static inline s32 Cos(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

static inline void Vec3_Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void Camera_StartZoom(Camera *self, s32 target, s32 speed) {
    self->zoomTarget   = target;
    self->zoomMaxSpeed = speed;
    self->zoomState    = 0;
}

static inline void Node_SetScale(Node *node, s32 scale) {
    node->scale = scale;
    node->dirty = 1;
}

extern "C" void func_ov006_020c7978(Camera *self) {
    if (self->kind < 0) {
        self->kind = -self->kind;
        self->step = 1;
    }
    switch (self->kind) {
        case 0:
            break;
        case 1:
            if (self->step == 1) {
                u32 yaw = (u16) self->yaw;
                if (yaw <= 0x2000) {
                    yaw += 0x10000;
                }
                self->yaw       = yaw;
                self->yawTarget = ((yaw - 0x2001) & ~0x3FFF) + 0x2000;
                self->step++;
            }
            self->yaw -= data_020b8258 << 9;
            if (self->yaw <= self->yawTarget) {
                self->yaw  = self->yawTarget;
                self->step = 0;
            }
            break;
        case 2:
            if (self->step == 1) {
                u32 yaw = (u16) self->yaw;
                if (yaw < 0x2000) {
                    yaw += 0x10000;
                }
                self->yaw       = yaw;
                self->yawTarget = (yaw & ~0x1FFF) + 0x4000;
                self->step++;
            }
            self->yaw += data_020b8258 << 9;
            if (self->yaw >= self->yawTarget) {
                self->yaw  = self->yawTarget;
                self->step = 0;
            }
            break;
        case 3:
            self->zoom += data_020b8258 << 6;
            if (self->zoom >= 0x1000) {
                self->zoom = 0x1000;
                self->step = 0;
            }
            break;
        case 4:
            self->zoom -= data_020b8258 << 6;
            if (self->zoom <= 0x800) {
                self->zoom = 0x800;
                self->step = 0;
            }
            break;
        case 5:
            if (func_ov006_020c7570(self)) {
                self->step = 0;
            }
            break;
        case 6:
            Vec3_Copy(&self->pos, &Field_GetUnit(data_020bcc00.field, self->unitId)->model->pos);
            break;
        case 7:
            if (self->step == 1) {
                Camera_StartZoom(self, 0x4000, 0x100);
                self->step++;
            }
            if (func_ov006_020c77d8(self)) {
                self->step = 0;
            }
            break;
        case 8:
            func_ov006_020c78d0(self);
            break;
        case 9:
            if (self->step == 1) {
                if (self->zoom == self->oldZoom) {
                    self->step = 0;
                    break;
                }
                Camera_StartZoom(self, self->oldZoom, 0x100);
                self->step++;
            }
            if (func_ov006_020c77d8(self)) {
                self->step = 0;
            }
            break;
    }
    if (self->step == 0) {
        self->kind = 0;
    }
    if (self->shake > 0) {
        self->shake = -self->shake;
    } else if (self->shake < 0) {
        self->shake = -0x40 - self->shake;
    }
    {
        u16 pitch = self->pitch;
        u16 yaw   = self->yaw;
        s32 dist  = FxMul(Cos(pitch), 0x20000);
        s32 x     = FxMul(Sin(yaw), dist);
        s32 y     = FxMul(Sin(pitch), 0x20000);
        s32 z     = FxMul(Cos(yaw), dist);
        self->eye->setPosition(self->pos.x + x, self->pos.y + y, self->pos.z + z);
    }
    self->at->setPosition(self->pos.x, self->pos.y + self->shake, self->pos.z);
    Node_SetScale(self->eye, func_02000e44(0x8000, self->zoom));
    func_0205af40(self->eye);
    func_0205b944(self->eye);
    self->direction = data_ov006_020ed26c[((s32) (self->yaw - 0x6000) >> 14) & 3];
}
