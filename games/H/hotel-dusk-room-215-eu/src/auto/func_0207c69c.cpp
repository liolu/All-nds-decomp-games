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
s32 func_020098f0(void *, void *);
s32 func_0206f12c(Scene *);
void func_0206db64(Scene *, s32);
extern u8 data_02100d3a[];
extern u8 data_021f8334[];
extern u8 data_021f8354[];
extern u8 data_021f8384[];

void func_0207c69c(Scene *self) {
    if (self->state != 0x31) {
        return;
    }
    if (func_020098f0(data_02100d3a, data_021f8334) != 0) {
        if (func_0206f12c(self) == 1) {
            return;
        }
        func_0206db64(self, 0x7B);
    } else if (func_020098f0(data_02100d3a, data_021f8354) != 0) {
        self->result = 0;
        self->state  = 0x40;
        return;
    } else {
        if (func_020098f0(data_02100d3a, data_021f8384) != 0) {
            self->result = 2;
            self->state  = 0x40;
        }
        return;
    }
    self->onEnd();
}
}
