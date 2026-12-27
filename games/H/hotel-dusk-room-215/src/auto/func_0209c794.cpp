#include "m2c.h"

struct Model {
    virtual void d0();
    virtual void d1();
    virtual void show();
    u8 pad[0x11B0];
};

struct Obj {
    u8 pad[0x60];
    Model *models[18];
};

extern "C" {
void func_0208ce3c(Model *model, f32 angle);

void func_0209c794(Obj *self, f32 angle) {
    s32 i;

    for (i = 0; i < 18; i++) {
        Model *model = self->models[i];
        if (model != 0) {
            func_0208ce3c(model, 0.0f - (3.1415927f + angle));
            self->models[i]->show();
        }
    }
}
}
