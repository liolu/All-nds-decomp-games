/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

class Model {
public:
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
    virtual void setPosition(int x, int y, int z);

    u8 unk_04[0xF0];
    Model *target;
    u8 unk_F8[0x1B4];
    int unk_2AC;
    u8 unk_2B0[0x14];
    int scale;
    u8 unk_2C8[0x10];
    u8 dirty : 1;
    u8 visible : 1;
};

typedef struct {
    u8 unk_00[4];
    Model *model;
} Render;

typedef struct {
    u8 unk_00[0x18];
    Model *model;
    Model *target;
    Vec3 pos;
    u8 unk_2C[0x18];
    int pitch;
    int yaw;
    int zoom;
    int height;
    u8 unk_54[0x34];
    int unk_88;
    int unk_8C;
    int unk_90;
    int unk_94;
    int unk_98;
    u8 unk_9C;
    u8 unk_9D;
} Camera;

extern const s16 data_0208ee10[];
extern Render *data_020b8ba0;

int func_02000e44(int a, int b);
void func_0205af40(Model *model);
void func_0205b944(Model *model);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline int FxSin(int angle) {
    return data_0208ee10[((u16) angle >> 4) * 2];
}

static inline int FxCos(int angle) {
    return data_0208ee10[((u16) angle >> 4) * 2 + 1];
}

static inline void setUnk2AC(Model *model, int value) {
    model->unk_2AC = value;
    model->dirty   = 1;
}

static inline void setScale(Model *model, int scale) {
    model->scale = scale;
    model->dirty = 1;
}

void func_ov005_020c0af4(Camera *cam) {
    int dist;

    cam->model = data_020b8ba0->model;
    cam->model->setPosition(0, 0, 0);
    setUnk2AC(cam->model, 0x20000);
    setScale(cam->model, 0x8000);
    cam->target = cam->model->target;
    cam->target->setPosition(0, 0, 0);
    cam->pos.x  = 0;
    cam->pos.y  = 0;
    cam->pos.z  = 0;
    cam->unk_9D = cam->model->visible;
    cam->zoom   = 0x1000;
    cam->pitch  = 0x1400;
    cam->yaw    = 0xA000;
    cam->height = 0;
    dist        = FxMul(FxCos(cam->pitch), 0x20000);
    cam->model->setPosition(cam->pos.x + FxMul(FxSin(cam->yaw), dist), cam->pos.y + FxMul(FxSin(cam->pitch), 0x20000),
                            cam->pos.z + FxMul(FxCos(cam->yaw), dist));
    cam->target->setPosition(cam->pos.x, cam->pos.y + cam->height, cam->pos.z);
    setScale(cam->model, func_02000e44(0x8000, cam->zoom));
    func_0205af40(cam->model);
    func_0205b944(cam->model);
    cam->unk_88 = 0;
    cam->unk_8C = 0;
    cam->unk_90 = 0;
    cam->unk_94 = 0;
    cam->unk_98 = 0;
}
}
