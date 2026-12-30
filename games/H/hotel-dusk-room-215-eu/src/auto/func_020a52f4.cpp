#include "m2c.h"

class Scene {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual s32 isActive();
    virtual s32 drawFirst();
    virtual s32 drawSecond();
};

struct Script {
    u8 pad_0000[0x288];
    void *unk_288;
    u8 pad_028C[0x36D0 - 0x28C];
    s16 mode;
    Scene *scene;
};

extern "C" {
s32 func_02007984(void *);
s32 func_02007998(void *);
s32 func_02098d00(void *);
void func_0209899c(void *);
void func_0204e684(void *, s32);
void func_0204e954(void *);
void func_020a51d0(Script *);
void func_020079a4(void *);
extern u8 data_02100ee8[];
extern u8 data_02102d5c[];
extern u8 data_02107b98[];

static inline s32 GetScreen(void) {
    s32 screen = func_02007998(data_02100ee8);
    if (func_02098d00(data_02107b98) != 0) {
        screen = 1 - screen;
    }
    return screen;
}

void func_020a52f4(Script *self) {
    s32 drawn;

    if (func_02007984(data_02100ee8) == 0) {
        return;
    }
    drawn = 0;
    if (self->scene != 0 && self->scene->isActive() != 0) {
        Scene *scene = self->scene;
        switch (GetScreen()) {
            case 0:
                drawn = scene->drawFirst();
                break;
            case 1:
                drawn = scene->drawSecond();
                break;
        }
    }
    if (self->unk_288 != 0) {
        func_0209899c(self->unk_288);
    }
    func_0204e684(data_02102d5c, 0);
    if (drawn == 0) {
        switch (self->mode) {
            case 0:
                func_0204e954(data_02102d5c);
                break;
            case 1:
                func_020a51d0(self);
                break;
        }
    }
    func_020079a4(data_02100ee8);
}
}
