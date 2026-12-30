#include "m2c.h"

class Scene {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void onEnd();

    u8 pad_004[0x301];
    u8 state;
    u8 pad_306[0xA];
    u8 result;
};

extern "C" {
s32 func_02009834(void *, void *);
s32 func_0206edac(Scene *);
void func_0206d7e4(Scene *, s32);
extern u8 data_020fdc9a[];
extern u8 data_021f5294[];
extern u8 data_021f52b4[];
extern u8 data_021f52e4[];

void func_0207c078(Scene *self) {
    if (self->state != 0x31) {
        return;
    }
    if (func_02009834(data_020fdc9a, data_021f5294) != 0) {
        if (func_0206edac(self) == 1) {
            return;
        }
        func_0206d7e4(self, 0x7B);
    } else if (func_02009834(data_020fdc9a, data_021f52b4) != 0) {
        self->result = 0;
        self->state  = 0x40;
        return;
    } else {
        if (func_02009834(data_020fdc9a, data_021f52e4) != 0) {
            self->result = 2;
            self->state  = 0x40;
        }
        return;
    }
    self->onEnd();
}
}
