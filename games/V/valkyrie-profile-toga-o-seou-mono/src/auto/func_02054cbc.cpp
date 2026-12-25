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
    virtual void unk_40();
    virtual void unk_44();
    virtual void setRotation(const Vec3 *rot); // 0x48
    u8 unk_0x04[0x20];
    Vec3 rot; // 0x24
};

struct Channel {
    s64 key;      // 0x00
    Model *model; // 0x08
};

static inline u16 RadToIdx(int angle) {
    return (u16) (((0x28BE60DB9391LL * angle + 0x80000000LL) >> 32) >> 12);
}

extern "C" void func_02054cbc(Channel *self, const int *angle) {
    Vec3 rot;
    Model *model = self->model;
    rot.x        = model->rot.x;
    rot.y        = RadToIdx(*angle);
    rot.z        = model->rot.z;
    self->model->setRotation(&rot);
}
