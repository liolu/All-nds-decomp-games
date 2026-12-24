/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    int x, y, z;
};

struct Model {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3C();
    virtual void setPosition(const Vec3 *pos); // 0x40
};

struct Matrix {
    int m[4][3];
};

struct Camera {
    u8 unk_00[0x44];
    Matrix world; // 0x44
    Matrix view;  // 0x74
};

struct Renderer {
    int unk_00;
    Camera *camera; // 0x04
};

struct Effect {
    u8 unk_00[0x30];
    Model *model; // 0x30
    u8 unk_34[0x68];
    int depth; // 0x9C
};

extern "C" {
extern Renderer *data_020b8ba0;
void func_ov000_01ff846c(const Vec3 *src, Vec3 *dst, const Matrix *mtx);

void func_ov002_020ef41c(Effect *self, const Vec3 *pos, int depth) {
    Camera *camera = data_020b8ba0->camera;
    if (camera == 0) {
        return;
    }
    Vec3 world;
    Vec3 view;
    func_ov000_01ff846c(pos, &view, &camera->view);
    view.z += depth;
    func_ov000_01ff846c(&view, &world, &camera->world);
    self->model->setPosition(&world);
    self->depth = depth;
}
}
