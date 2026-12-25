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

    u8 unk_04[0x2C0];
    int scale;
    u8 unk_2C8[0x10];
    u8 visible : 1;
};

typedef struct {
    u8 unk_00[0x18];
    Model *model;
    Model *target;
    Vec3 pos;
    u8 unk_2C[0x18];
    int pitch;
    int yaw;
    int zoom;
    int shake;
    u8 unk_54[0x40];
    int shakeState;
    int shakeIndex;
    u8 unk_9C[2];
    u8 unk_9E;
} Camera;

typedef struct {
    u8 unk_00[0x5A0];
    u8 unk_5A0;
} Scene;

typedef struct {
    u8 unk_00[0xA60];
    Scene *scene;
} Game;

extern Game data_020bcc00;
extern int data_ov005_020c4ac0[];
extern const s16 data_0208ee1c[];

void func_ov005_020c0db4(Camera *cam);
void func_ov005_020c0fb4(Camera *cam);
void func_ov005_020c10d0(Camera *cam);
int func_02000e44(int a, int b);
void func_0205af40(Model *model);
void func_0205b944(Model *model);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline int FxSin(int angle) {
    return data_0208ee1c[((u16) angle >> 4) * 2];
}

static inline int FxCos(int angle) {
    return data_0208ee1c[((u16) angle >> 4) * 2 + 1];
}

static inline void setScale(Model *model, int scale) {
    model->scale   = scale;
    model->visible = 1;
}

void func_ov005_020c11c4(Camera *cam) {
    int offset;
    int dist;

    cam->unk_9E = data_020bcc00.scene->unk_5A0;
    if (cam->unk_9E != 0) {
        cam->shakeState = 0;
    } else {
        switch (cam->shakeState) {
            case 1:
                offset = data_ov005_020c4ac0[cam->shakeIndex];
                if (offset == 0) {
                    cam->shake      = offset;
                    cam->shakeState = 0;
                } else {
                    if (cam->shake >= 0) {
                        offset = -offset;
                    }
                    cam->shake      = offset;
                    cam->shakeState = 2;
                }
                break;
            case 2:
                cam->shake = -cam->shake;
                break;
        }
    }
    func_ov005_020c0db4(cam);
    func_ov005_020c0fb4(cam);
    func_ov005_020c10d0(cam);
    dist = FxMul(FxCos(cam->pitch), 0x20000);
    cam->model->setPosition(cam->pos.x + FxMul(FxSin(cam->yaw), dist), cam->pos.y + FxMul(FxSin(cam->pitch), 0x20000),
                            cam->pos.z + FxMul(FxCos(cam->yaw), dist));
    cam->target->setPosition(cam->pos.x, cam->pos.y + cam->shake, cam->pos.z);
    setScale(cam->model, func_02000e44(0x8000, cam->zoom));
    func_0205af40(cam->model);
    func_0205b944(cam->model);
}
}
