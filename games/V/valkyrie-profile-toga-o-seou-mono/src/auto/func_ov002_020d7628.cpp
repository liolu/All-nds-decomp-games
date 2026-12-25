/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

class Node {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void setPos(s32 x, s32 y, s32 z);

    u8 unk_04[0xF0];
    Node *target;
    u8 unk_F8[0x1CC];
    s32 unk_2C4;
    u8 unk_2C8[0x10];
    u8 unk_2D8_0 : 1;
    u8 unk_2D8_1 : 1;
};

class CameraCtrl {
public:
    u8 unk_00[0x18];
    Node *camera;
    Node *target;
    Vec3 pos;
    Vec3 unk_2C;
    Vec3 rot;
    u8 unk_44[0xC];
    s32 pitch;
    s32 yaw;
    s32 scale;
    u8 unk_5C[4];
    u8 unk_60;
    u8 unk_61;
    u8 unk_62;
    u8 unk_63;
    u16 unk_64;
    u16 unk_66;
    s32 height;
    u8 unk_6C[0xC];
    u8 work[0x4C];
    s32 unk_C4;
    u8 unk_C8[0x6C];
    s32 unk_134;
    s32 unk_138;
    u8 unk_13C[0x18];
    s32 state;
};

extern "C" {
s32 func_02000e44(s32 a, s32 b);
void func_0205af40(Node *node);
void func_0205b944(Node *node);
extern const s16 data_0208ee1c[];
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Sin(u16 angle) {
    return data_0208ee1c[(angle >> 4) * 2];
}

static inline s32 Cos(u16 angle) {
    return data_0208ee1c[(angle >> 4) * 2 + 1];
}

static inline void Vec3_Copy(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline void Node_SetScale(Node *node, s32 scale) {
    node->unk_2C4   = scale;
    node->unk_2D8_0 = 1;
}

static inline void CameraCtrl_Apply(CameraCtrl *self) {
    Vec3 *rot;
    s32 radius;
    s32 x;
    s32 y;
    s32 z;

    if (self->camera == NULL) {
        return;
    }
    rot = &self->rot;
    Vec3_Copy(rot, &self->rot);
    radius = FxMul(Cos(self->pitch), 0x20000);
    x      = FxMul(Sin(self->yaw), radius);
    y      = FxMul(Sin(self->pitch), 0x20000);
    z      = FxMul(Cos(self->yaw), radius);
    self->camera->setPos(self->pos.x + x, self->pos.y + y, self->pos.z + z);
    self->target->setPos(self->pos.x, self->pos.y + self->height, self->pos.z);
    Node_SetScale(self->camera, func_02000e44(0x8000, self->scale));
    func_0205af40(self->camera);
    func_0205b944(self->camera);
}

struct SceneNodes {
    u8 unk_00[4];
    Node *camera;
};

extern "C" {
void *func_020101b4(void *dst, s32 value, u32 size);
extern SceneNodes *data_020b8ba0;

void func_ov002_020d7628(CameraCtrl *self) {
    self->camera = data_020b8ba0->camera;
    self->target = self->camera ? self->camera->target : (Node *) 0;
    if (self->camera != NULL) {
        self->camera->setPos(0, 0, 0);
        Node_SetScale(self->camera, 0x8000);
        self->target->setPos(0, 0, 0);
    }
    self->pos.x    = 0;
    self->pos.y    = 0;
    self->pos.z    = 0;
    self->unk_2C.x = 0;
    self->unk_2C.y = 0;
    self->unk_2C.z = 0;
    self->unk_61   = self->camera ? self->camera->unk_2D8_1 : 1;
    self->scale    = 0x1000;
    self->pitch    = 0x1040;
    self->yaw      = 0x6000;
    CameraCtrl_Apply(self);
    self->unk_60 = 2;
    if (self->unk_63 == 0) {
        func_020101b4(self->work, 0, 0xE4);
        self->unk_138 = 0x1000;
        self->unk_134 = 0x1000;
        self->unk_C4  = 0x28;
    }
    self->unk_63 = 1;
    self->height = 0;
    self->unk_64 = self->unk_66 = 0;
}
}
