/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct Vec3 {
    int x, y, z;
} Vec3;
struct Model {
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
    virtual void setRotation(const Vec3 *rot);
};
struct Self {
    s64 key;
    Model *model;
};
static inline u16 RadToIdx(int angle) {
    return (u16) (((0x28BE60DB9391LL * angle + 0x80000000LL) >> 32) >> 12);
}
extern "C" void func_02054d9c(Self *self, const Vec3 *a) {
    Vec3 r;
    r.x = RadToIdx(a->x);
    r.y = RadToIdx(a->y);
    r.z = RadToIdx(a->z);
    self->model->setRotation(&r);
}