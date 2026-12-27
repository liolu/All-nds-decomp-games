/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"
extern "C" void func_0205af40(void *camera);
struct Obj {
    u8 p0[0xF0];
    void **near_;
    u8 p1[4];
    void **far_;
    u8 p2[4];
    s32 nearCount;
    s32 farCount;
};
struct Scene {
    u8 p0[4];
    void *camera;
    void *getCamera() const {
        return camera;
    }
    void update() {
        if (camera != 0) {
            func_0205af40(camera);
        }
    }
};
struct Conf {
    u8 p0[0xC4];
    u8 on;
};
extern "C" {
s32 func_020623e0(Obj *self, void **list);
void func_0206246c(Obj *self, void **a, s32 n, void **b, s32 *bn, void **c, s32 *cn);
void func_02061ba0(Obj *self, void *camera, void **a, s32 n, void **b, s32 *bn);
void func_0205ef80(void *a);
extern Scene *data_020b8ba0;
extern void *data_020b8bac;
extern Conf *data_020be0f0;
void func_02061adc(Obj *self) {
    if (data_020be0f0->on == 0) {
        return;
    }
    void **a        = self->near_;
    void **b        = self->far_;
    self->nearCount = func_020623e0(self, a);
    func_0206246c(self, a, self->nearCount, a, &self->nearCount, b, &self->farCount);
    void *cam = data_020b8ba0->getCamera();
    if (cam == 0) {
        return;
    }
    data_020b8ba0->update();
    func_02061ba0(self, cam, a, self->nearCount, a, &self->nearCount);
    func_0205ef80(data_020b8bac);
}
}
