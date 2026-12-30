#include "m2c.h"

struct Model {
    virtual void d0();
    virtual void d1();
    virtual void show();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void draw(void *arg0, s32 arg1);
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual s32 play(s32 arg0);
    u8 pad[0x11B0];
};

struct Scene {
    u8 pad[0x14];
    s32 count;
    Model *models;
};

extern "C" {
s32 func_020a1088(Scene *self, s32 index, s32 arg2) {
    if (index < 0 || index >= self->count) {
        return -1;
    }
    return self->models[index].play(arg2);
}
}
